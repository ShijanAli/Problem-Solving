#include<stdio.h>

#define LADDU 10
#define JALEBI 20

int main()
{
    int x, y;
    int rest;
    scanf("%d %d", &x, &y);
    rest = x - (y*LADDU);
    printf("%d", rest/JALEBI);
    return 0;
}
