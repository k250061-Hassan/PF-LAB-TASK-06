#include <stdio.h>
int main(){

    int num, sum=0;
    printf("How long you want a fobinacci series: ");
    scanf("%d", &num);

    if(num <= 0){
        printf("Please enter a positive number ");return 1;
    }

    int n1 = 0, n2 = 1;

    for(int i=0; i<=num; i++){
        printf("%d\n", n1);
        sum = n1+n2;
        n1=n2;
        n2=sum;
    }



    return 0;
}