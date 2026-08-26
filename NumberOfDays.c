// Number of days in a month.
#include <stdio.h>
int main(){
    int num, year;
    printf("Enter the month number: ");
    scanf(" %d", &num);

    printf("Enter the year: ");
    scanf(" %d", &year);

    if((year%4 == 0) && (year%100 !=0) || (year%400 == 0)){
        printf("It is a leap year");    
    }else{
        printf("It is not a Leap Year.");
    }
    
    if(num == 1){
        printf("January with 31 days");
    }else if (num == 2){
        if("It is a leap year"){
            printf("February with 29 days");
        }else{
            printf("February with 28 days");
        }
    }else if(num == 3){
        printf("March with 31 daYS");
    }else if(num == 4){
        printf("April with 30 daYS");
    }else if(num == 5){
        printf("May with 31 daYS");
    }else if(num == 6){
        printf("June with 30 daYS");
    }else if(num == 7){
        printf("July with 31 daYS");
    }else if(num == 8){
        printf("August with 31 daYS");
    }else if(num == 9){
        printf("September with 30 daYS");
    }else if(num == 10){
        printf("October with 31 daYS");
    }else if(num == 11){
        printf("November with 30 daYS");
    }else if(num == 12){
        printf("December with 31 daYS");
    }else{
        printf("Invalid Year.");
    }
    
    return 0;
}