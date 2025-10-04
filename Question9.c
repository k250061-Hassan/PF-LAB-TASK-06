#include <stdio.h>
int main(){

   int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(int i=0; i<n; i++){
        for(int space=n-1; space>=i; space--){
            printf(" ");
        }
        for(int j=1; j<=1+2*i; j++){
            printf("%s", "*");
        }
        printf("\n");
    }

  



    return 0;
}