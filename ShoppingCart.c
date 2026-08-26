// Shopping Cart program
// Asks for the item, asks for price, asks for how many

#include <stdio.h> 
#include <string.h>  // include this to use the strcspn function, or you can use other methods to remove the newline character like strlen and then manually set the last character to '\0'

int main(){
    char item[30] = "";
    float price = 0.0f;
    int quantity = 0;
    float total = 0.0f;
    char currency = '$';

    printf("What item would you like to buy?: ");
    fgets(item, sizeof(item), stdin);
     item[strcspn(item, "\n")] = 0; // to remove the newline character from the input
                                
    
    printf("How many would you like to buy?: ");
    scanf("%d", &quantity);
     getchar(); // to consume the newline character left by scanf

    printf("What is the price of each item ?: ");
    scanf("%f", &price);

    total = (quantity * price);

    printf("you have bought %d %s \n", quantity, item);
    printf("Your total is %c %.2f", currency, total);

    
    return 0;
}