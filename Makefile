exec = lotus.exe
sources = $(wildcard src/*.c)
objects = $(sources:.c=.o)
flags = -g -Wall -Isrc/include

ifeq ($(OS),Windows_NT)
    exec = lotus.exe
    INSTALL_DIR = C:/Lotus
else
    exec = lotus
    INSTALL_DIR = /usr/local/bin
endif

# Linking
$(exec): $(objects)
	gcc $(objects) $(flags) -o $(exec)

# Creating objects
%.o: %.c include/%.h
	gcc -c $(flags) $< -o $@

# Installing
install: $(exec)
	mkdir -p $(INSTALL_DIR)
	cp $(exec) $(INSTALL_DIR)

ifeq ($(OS),Windows_NT)
	powershell -NoProfile -Command '$$p=[Environment]::GetEnvironmentVariable("Path","User"); if($$p -notlike "*C:\Lotus*"){[Environment]::SetEnvironmentVariable("Path",$$p+";C:\Lotus","User")}'
endif

# Uninstalling
uninstall:
	rm -f $(INSTALL_DIR)/$(exec)

clean:
	rm -f $(exec) $(objects)