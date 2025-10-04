#include <stdio.h>
int main() {

    int num[10],number=0;
    
    for(int i=0;i<=9;i++) {
        printf("Enter number: ");
        scanf("%d",&number);
        num[i]=number;       
    }

    printf("Numbers that are divisible by 7 are:\n");
    for(int i=0;i<=9;i++) {
    if(num[i]%7 == 0)
        printf("%d\n",num[i]);
    }


    return 0;
}