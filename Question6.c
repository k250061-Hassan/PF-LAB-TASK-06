#include <stdio.h>
int main(){

    int num;
    printf("Enter a positive number: ");
    scanf("%d", &num);

    int sum = 0;

    if(num <= 0){
        printf("abe bola he positive number dalo");return 1;
    }
    
    else{
        for(int n=1; n<=num/2; n++){
            
            if(num%n == 0){
                sum += n;
            }
            
        }
            if(sum == num){
                printf("%d is a perfect number", num);
            }
            else{
                printf("%d is not a perfect number", num);
            }

        }

        
    return 0;
}