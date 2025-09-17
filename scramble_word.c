#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#include <string.h>

/* spike spiegel, qwertyuıopğüasdfghjklşizxcvbnmöçqwertyuıopğüasdfghjklşizxcvbnmöçqwertyuıopğüasdfghjklşiizxcvbnmöç*/
char *scrambe_words(char *name, char *scrap)
{
    char *new = malloc(sizeof(char) * (strlen(name) + 1));
    int s = 0;
    int n = 0;
    while(name[n] != '\0' && scrap[s] != '\0')
    {
        if(name[n] == ' ')
        {
            new[n] = name[n];
            n++;
        }
        else if(name[n] != scrap[s])
        {
            s++;
        }
        else if(name[n] == scrap[s])
        {
            new[n] = scrap[s];
            n++;
            s++;
            for(int i = s - 1;i >= 0;i--)
            {
                if(scrap[i] == name[n])
                {
                    new[n] = scrap[i];
                    n++;
                }
            }
        }
    }

    return new;
}

int main()
{
    char name[] = "spike spiegel";
    int a = strlen(name);
    char scrap[] = "sssssssppppppppiiiiiikkkkkeeee     ssssppppiiiieeegggeeelll";
    char *new = scrambe_words(name,scrap);
    for(int i = 0;i < a;i++)
    {
        printf("%c", new[i]);
    }
    free(new);
    return 0;
}