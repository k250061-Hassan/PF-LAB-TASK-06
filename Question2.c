#include <stdio.h>
#include <math.h>
int main(){

    int mul=0, num1, num2;
    float div = 0.00;
    
    printf("Enter number 1 and number 2: \n");
    scanf("%d %d", &num1, &num2);
    
    int negative = 0;

    if(num2 < 0){
      negative = 1;
      num2 = -num2;
      num1 = -num1;
    }

  for(int i=0; i<num2; i++){
  	mul+=num1;
  }

  if(negative){
    mul = -mul;
  }

   printf("%d x %d = %d\n",num1, num2, mul);

  if(num2 == 0){
    printf("%d / %d = Math Error!", num1, num2);return 1;
  }

  div = exp(log(num1)-log(num2));
  printf("%d / %d = %.2f", num1, num2, (float)div);
   
   
    

    return 0;
}
