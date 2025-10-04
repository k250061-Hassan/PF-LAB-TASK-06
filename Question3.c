#include <stdio.h>
int main(){

    int num=0, n=0, d1=0;
    printf("Enter any digit number: ");
    scanf("%d", &num);

      
    int d2 =num%10;
    for(n=num; n>=10; n/=10); 
          d1=n;  
    printf("%d + %d = %d", d1, d2, d1+d2);
    


    return 0;
}