// reads X and Y coordinates of a point
// Determine which quadrant it lies.
#include <stdio.h>
int main(){
    int x, y;

    printf("Input an X value and y value: ");
    scanf("%d %d" , &x, &y);

    if( (x > 0) && (y > 0)){
        printf("It is in the first");
    }else if ((x < 0) && (y > 0)){
        printf(" It is in second quadrant");
    }else if((x < 0) && (y < 0)){
        printf("it is in the third quadrant");
    }else if((x > 0) && (y < 0)){
        printf("It is in the fourth quadrant");
    }else if((x == 0) && (y == 0)){
        printf("It is in the center");
    }else{
        printf("It is invalid.");
    }

 return 0;
}