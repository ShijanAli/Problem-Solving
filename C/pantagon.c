#include <stdio.h>
#include <stdlib.h>

int main() {
    char S1, S2, T1, T2;

    scanf(" %c%c %c%c", &S1, &S2, &T1, &T2);

    int diff1 = abs(S1 - S2);
    if (diff1 > 2)
        diff1 = 5 - diff1;

    int diff2 = abs(T1 - T2);
    if (diff2 > 2)
        diff2 = 5 - diff2;

    if (diff1 == diff2)
        printf("Yes\n");
    else
        printf("No\n");

    return 0;
}
