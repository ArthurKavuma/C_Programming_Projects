#include <stdio.h>
#include <math.h>

int main(){
    int side1, side2, side3;

    printf("Enter length of side 1: ");
    scanf("%d", &side1);

    printf("Enter length of side 2: ");
    scanf("%d", &side2);

    printf("Enter length of side 3: ");
    scanf("%d", &side3);
    
    if(pow(side3, 2) == pow(side2, 2) + pow(side1, 2)){
        printf("It is a right angled triangle");
    }else{
       printf("Not a right angled triangle");
    }
    
    return 0;
}
