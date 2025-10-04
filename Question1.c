#include <stdio.h>
int main(){

    int num;
    printf("Enter the natural number (greater than 0): ");
    scanf("%d", &num);

    for(int i=num; i>0; i--){
        printf("%d\n", i);
    }


    return 0;
}