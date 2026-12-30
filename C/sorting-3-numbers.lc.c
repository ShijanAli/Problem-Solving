
#include<stdio.h>

int main()
{
    int p, q, r;
    scanf("%d %d %d", &p, &q, &r);

    if(p>q)
    {
        if(q>r) printf("%d %d %d\n", r, q, p);
        else
        {
            if(p<r) printf("%d %d %d\n", q, p, r);
            else printf("%d %d %d\n", q, r, p);
        }
    }
    else
    {
        if(q<r) printf("%d %d %d\n", p, q, r);
        else
        {
            if(p<r) printf("%d %d %d\n", p, r, q);
            else printf("%d %d %d\n", r, p, q);
        }
    }

    return 0;
}
