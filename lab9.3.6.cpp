#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char str1[100], str2[100], str_rem[100];
    int i, j, k, count;

    printf("Enter the First string:\n");
    fflush (stdin);
    gets(str1);

    printf("Enter the Second string:\n");
    gets(str2);

    for(i = 0; str1[i] != '\0'; i++)
    {
        count = 0;
        k = 0;

        for(j = 0; str2[j] != '\0'; j++)
        {
            if(str2[j] == str1[i])
            {
                count++;
            }
            else
            {
                str_rem[k] = str2[j];
                k++;
            }
        }

        str_rem[k] = '\0';
        strcpy(str2, str_rem);

        if(count > 0)
        {
            printf("Character '%c' removed %d time(s)\n", str1[i], count);
        }
        else
        {
            printf("Character '%c' not found\n", str1[i]);
        }
    }

    printf("Final string: %s\n", str2);

    return 0;
}
