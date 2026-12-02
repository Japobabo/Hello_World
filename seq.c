#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) //argc=Anzahl der Argumente, argv=Array der Argumente
{
    int x, y, i;

    if (argc == 3)
    {
        x = atoi(argv[1]);
        y = atoi(argv[2]);
    }
    else
    {
        printf("Startwert x eingeben: ");
        scanf("%d", &x);

        printf("Endwert y eingeben: ");
        scanf("%d", &y);
    }

    if (x < y)
    {
        for (i = x; i <= y; i++)
        {
            printf("%d\n", i);
        }
    }
    else if (x > y)
    {
        for (i = x; i >= y; i--)
        {
            printf("%d\n", i);
        }
    }
    else
    {
        printf("%d\n", x);
    }

    return 0;
}
