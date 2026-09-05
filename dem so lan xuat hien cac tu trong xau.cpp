#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int main()
{
    char m[500];
    fgets(m, sizeof(m), stdin);

    m[strcspn(m, "\n")] = '\0';  

   
    for (int i = 0; m[i] != '\0'; i++)
    {
        m[i] = tolower(m[i]);
    }

    char n[500][500];
    int dem[500] = {0};

    int k = 0;

    char *r = strtok(m, " ");

    while (r != NULL)
    {
        int found = 0;

       
        for (int i = 0; i < k; i++)
        {
            if (strcmp(n[i], r) == 0)
            {
                dem[i]++;
                found = 1;
                break;
            }
        }

        
        if (!found)
        {
            strcpy(n[k], r);
            dem[k] = 1;
            k++;
        }

        r = strtok(NULL, " ");
    }

  
    for (int i = 0; i < k; i++)
    {
        printf("%s %d\n", n[i], dem[i]);
    }

    return 0;
}