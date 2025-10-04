#include <stdio.h>
int main(){

    int num, prime;
    printf("Enter a positive number (greater than 1): ");
    scanf("%d", &num);

    if(num<=1){
        printf("%d is not a prime number", num);
    }
    else{
        for(int i=2; i<=(num/2); i++){
            if(num%2 == 0){
                prime = 0;
            }break;   
        }
    }

    if(prime == 0){
        printf("%d is not a prime number", num);
    }
    else{
        printf("%d is a prime number", num);
    }

    
    return 0;
}