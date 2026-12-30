#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int star = 1, space = n-1;

    int starIncrement = 2;
    int spaceIncrement = -1;

    for(int i = 1; i<2*n; i++)
    {
        for(int j = 1; j<=space; j++)
        {
            printf("  ");
        }
        for(int k = 1; k<=star; k++)
        {
            if(k==1 || k==star)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }



        if(i<n)
        {
            star += starIncrement;
            space += spaceIncrement;
        }
        else
        {
            star -= starIncrement;
            space += 1;
        }

        printf("\n");
    }
}

