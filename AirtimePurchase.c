#include <stdio.h>
#include <string.h>

float calculate_bonus(float airtime);

int main(){
    char mobile_number[10];
    float airtime;
    float bonus;

    printf("Enter a mobile number: ");
    scanf(" %s", &mobile_number);

    while((strlen(mobile_number) >10)||(strlen(mobile_number) <10)){
        printf("Phone number should be 10 digits! Enter a mobile number: ");
        scanf(" %s", &mobile_number);
    }

    printf("How much airtime would you like to purchase? (>=500 UGX): ");
    scanf(" %f", &airtime);

    while(airtime < 500){
        printf("Airtime should be >= 500 UGX! Enter airtime you would like to purchase: ");
        scanf(" %f", &airtime);
    }

    if(airtime >10000){
        bonus =calculate_bonus(airtime);
        printf("Mobile number: %s\nOriginal Amount: %.1f\nBonus: %.1f\nTotal Airtime accredited: %.1f", mobile_number, airtime, bonus, (airtime+bonus));
    }

    return 0;
}

float calculate_bonus(float airtime){
    return ((5.0/100)*airtime);
}