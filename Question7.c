#include <stdio.h>
int main(){

    int num;
    long long int factorial = 1;

    printf("Enter the number to find factorial: ");
    scanf("%d", &num);

    if(num<0){
        printf("Enter the positive number");return 1;
    }

    if(num>20){
        printf("Factorial too large!\n");
    }
    
    for(int i=num; i>=1; i--){
        factorial = factorial*i; 
    }
    printf("%d! = %lld", num, factorial);
    return 0;
}