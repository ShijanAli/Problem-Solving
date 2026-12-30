
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int star = 1, space = n-1;

    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=space; j++){
            printf("  ");
        }
        for(int k = 1; k<=star; k++){
            if(k==1 || k==star || i ==1 || i==n){
            printf("* ");
            } else{
                   printf("  ");
            }
        }

        star +=2;
        space--;
        printf("\n");
    }
}
