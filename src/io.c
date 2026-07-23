#include <io.h>
#include <stdio.h>
#include <stdlib.h>

void print_help()
{
    printf("Usage: ./lotus.exe <filename>\n");
    exit(1);
}

char *get_file_contents(const char *filepath)
{
    char *buffer = 0;
    long length;

    FILE *f = fopen(filepath, "rb");

    if (f)
    {
        fseek(f, 0, SEEK_END);
        length = ftell(f);
        fseek(f, 0, SEEK_SET);

        buffer = calloc(length + 1, sizeof(char));

        if (buffer)
        {
            fread(buffer, 1, length, f);
            buffer[length] = '\0';
        }

        fclose(f);
        return buffer;
    }

    printf("Error reading file %s\n", filepath);

    exit(2);
}
