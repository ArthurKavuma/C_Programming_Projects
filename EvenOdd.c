#include <stdio.h>
void even_or_odd(){
    int num;
    printf("Input a number: ");
    scanf("%d", &num);
    if (num%2 == 0){
        printf("It is Even!");
    }else{
        printf("It is Odd!");
    }
}

int main(){
    even_or_odd();
    printf("\n");
    even_or_odd();
    return 0;
}