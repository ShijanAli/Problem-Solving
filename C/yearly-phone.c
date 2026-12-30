
#include<stdio.h>

int main()
{
    int x;
    scanf("%d", &x);
    int last2Digit = x%100;
    printf("K%02d", last2Digit);
    return 0;
}
