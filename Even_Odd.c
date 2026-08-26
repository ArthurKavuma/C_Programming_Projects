//Even or Odd 
// A program  that reads an integer from the user and print wether it is even or odd
#include <stdio.h>
int main(){
   int A, B;
   int difference_1, difference_2;
   
   difference_1 = A-B;
   difference_2 = B-A;

   printf("Input the first number:");
   scanf("%d", &A);

   printf("Input the second number:");
   scanf("%d", &B);

   if(A>B){
    printf("A is Bigger by %d", difference_1);
   }else{
    printf("B is Bigger by %d", difference_2);
   }
   return 0;
}


