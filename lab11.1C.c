#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

const char* FILEPATH = "D:\\RI-11 2025\\AP\\repos\\lab11.1C\\Debug\\data.txt";

int CountABCTripletsInFile(const char* filename)
{
    FILE* f = NULL;
    errno_t err = fopen_s(&f, filename, "r");

    if (err != 0 || f == NULL)
        return -1;

    char buffer[1024];
    int total = 0;

    while (fgets(buffer, sizeof(buffer), f))
    {
        int len = (int)strlen(buffer);
        if (len > 0 && buffer[len - 1] == '\n')
            buffer[len - 1] = '\0';

        for (int i = 0; i + 2 < len; i++)
        {
            char c1 = tolower(buffer[i]);
            char c2 = tolower(buffer[i + 1]);
            char c3 = tolower(buffer[i + 2]);

            if ((c1 == 'a' || c1 == 'b' || c1 == 'c') &&
                (c2 == 'a' || c2 == 'b' || c2 == 'c') &&
                (c3 == 'a' || c3 == 'b' || c3 == 'c'))
            {
                total++;
            }
        }
    }

    fclose(f);
    return total;
}

void PrintFile(const char* filename)
{
    FILE* f = NULL;
    errno_t err = fopen_s(&f, filename, "r");

    if (err != 0 || f == NULL)
    {
        printf("Cannot open file %s\n", filename);
        return;
    }

    char buffer[1024];
    while (fgets(buffer, sizeof(buffer), f))
        printf("%s", buffer);

    fclose(f);
}

int main()
{
    printf("FILE CONTENT:\n");
    PrintFile(FILEPATH);

    int count = CountABCTripletsInFile(FILEPATH);
    if (count == -1)
    {
        printf("\nCannot open file %s\n", FILEPATH);
        return 1;
    }

    printf("\nTotal ABC triplets = %d\n", count);
    return 0;
}