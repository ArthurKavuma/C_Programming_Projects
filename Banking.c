// program that manages a simple bank account that allows deposits, withdrawals and balance checks
#include <stdio.h>
int Deposit(float balance, float deposit);
void Withdraw(float balance, float withdrawal);
int main(){
    float balance;
    int option;
    printf("Enter your Initial Account Balance: ");
    scanf(" %f", &balance);
  
    printf("1.Deposit money\n2.Withdraw money\n3.Display balance\n4.Exit");
    printf("\nSelect an option from (1-4): ");
    scanf(" %d", &option);

    while(option != 4 ){
        printf("Option does not exist!\n");
        printf("1.Deposit money\n2.Withdraw money\n3.Display balance\n4.Exit");
        printf("\nSelect an option from (1-4): ");
        scanf(" %d", &option);
    }

    return 0;
}

int Deposit(float balance, float deposit){
    float New_balance = (balance + deposit);

}

void Withdraw(float balance, float withdrawal){
    
}
