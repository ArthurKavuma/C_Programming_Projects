#include <stdio.h>
float compute_average(int ages[], int n);
void old_young(int ages[], int n);
int main(){
    int n;
    
    printf("#################### HOUSEHOLD AGE STATISTICS! ####################\n");
    printf("\nEnter the number of people in the household: ");
    scanf(" %d", &n);
    
    int ages[n];

    for(int i=0; i<n; i++){
        printf("Enter the age of  person %d: ", i+1);
        scanf(" %d", &ages[i]);
        
        while((ages[i] <0)||(ages[i]>120)){
            printf("Age has to be between 0 and 120!\n");
            printf("Enter the age of person %d: ", i+1);
            scanf(" %d", &ages[i]);

        }
        
    }
        printf("\n#################### FINAL STATISTICS ####################\n");
        old_young(ages, n);

        float average = compute_average(ages, n);
        printf("\nThe Average age is %.2f\n", average);

    return 0;
}

float compute_average(int ages[], int n){
    float sum=0;

    for(int i =0; i<n; i++){
        sum = sum + ages[i];
    }
    return (sum/n);
}

void old_young(int ages[], int n){
    int youngest = ages[0];
    int oldest = ages[0];

    for(int i = 1; i<n; i++){
        if(ages[i]< youngest){
            youngest = ages[i];
        }

        if(ages[i]> oldest){
            oldest = ages[i];
        }

    }
    printf("\nThe Yongest age is %d", youngest);
    printf("\nThe oldest age is: %d", oldest);
}