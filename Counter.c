#include <stdio.h>
void count_num(int num_1, int num_2); // prototype

int main() {
   int x, y;
   
   printf("Enter the first value: ");
   scanf(" %d", &x);
   printf("Enter the second value: ");
   scanf(" %d", &y);

    printf("Hello World\n");    
    count_num(x,y);
    return 0;
}
// count from 1 to count_num(num)
void count_num(int num_1,int num_2){
     int i;
    for (i=num_1; i<=num_2; i++) {
        printf("%d \n",i);

    }
}
