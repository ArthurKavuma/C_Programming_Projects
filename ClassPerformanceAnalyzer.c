#include <stdio.h>
float compute_average(float s[], int n);
void find_high_low(float s[], int n);
int main(){
    int n;
    
    printf("#################### Welcome to Class Performance Analyzer! ####################\n");
    printf("\nEnter the number of students: ");
    scanf(" %d", &n);

    float students[n];
    
    for(int i= 0; i < n; i++){

        printf("\nTest score for student %d: ", i+1);
        scanf(" %f", &students[i]);

        while((students[i]<0)||(students[i]>100)){

            printf("Test score has to be in the range from 0 to 100: ");
            printf("\nEnter the Test score for student %d: ", i+1);
            scanf(" %f", &students[i]);
        }
    
    }
    
    printf("\n############### Students Test Scores ###############\n");

    for(int i= 0; i < n; i++){
        printf("Test score for student %d:", i+1);
        printf(" %.2f\n", students[i]);
    }
    find_high_low(students, n);

    float average = compute_average(students, n);
    printf("\nThe class average is: %.2f", average);

    return 0;
}

float compute_average(float s[], int n){
    float sum =0;
    for(int i=0; i< n; i++){
         sum = sum + s[i];
    }
    
    return (sum/n);
}

void find_high_low(float s[], int n){
    float high = s[0];
    float low = s[0];

    for(int i=1; i<n; i++){
        if(s[i] > high){
            high = s[i];
        }

        if(s[i] < low){
            low = s[i];
        }
    }

    printf("\n\nThe Student's Highest Score: %.2f\n", high);
    printf("The Student's Lowest Score: %.2f\n", low);
} 