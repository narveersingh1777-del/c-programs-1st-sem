#include <stdio.h>
int main() {
    int num, digits=0, sum=0;
    
    printf ("Enter an integer: ");
    scanf("%d",&num);
    int i=num;

      while (i>=0)
      { 
        remainder=i%10;
        sum=sum+(remainder*remainder*remainder);
        num=num/10;
      }
      
        printf("d the number is armstrong number.\n");
      else
        printf("d the number is not armstrong.\n");
    return 0;
}