// for loops 2 or more conditions
# include <stdio.h>
int main() {
    int x,y;
    for( x=0; x<4; x++){
        for(y=0; y<4; y++){
            printf("%d + %d = %d\n", x, y, x+y);
        }
    }
    return 0;
}