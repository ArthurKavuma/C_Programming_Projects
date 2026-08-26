#include <stdio.h>
int main(){
    int rows;
    char symbol;
    
    printf("Enter the number of rows: ");
    scanf(" %d", &rows);

    printf("Enter the symbol: ");
    scanf(" %c", &symbol);

    for(int i =rows; i >=0;i--){

        for(int j =0; j<=i; j++){
            printf("%c", symbol);
    }
    printf("\n");
    }
}
