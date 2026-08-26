#include <stdio.h>
#define PRODUCT_A = 5
#define PRODUCT_B = 5
#define PRODUCT_C = 5
int main(){
   char option;
    printf("########## Welcome to Inventory Manager ##########\n");
    do{
    printf("\n---------- MENU ----------");
    printf("\na. Add stock\nb. Sell stock\nc.Display all stock\nd. Exit");
    scanf(" %c", &option);

    switch (option){
    case 'a':
        break;
    case 'b':
        break;
    case 'c':
        break;
    case 'd':
        printf("You have exited Inventory Manager, Goodbye!");
        break;

    default:
        printf("Option does not exist! Please select available option: ");
    }
}while (option != 'd');
    return 0;
}

void adding(){}
void selling(){}
void displying_stock(){}


