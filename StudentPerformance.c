#include <stdio.h>
float compute_average(float s[], int number);
int main(){
    int number;
    printf("Enter the number of students: ");
    scanf(" %d", &number);

    while(number <= 0){
        printf("Number is invalid! \n");
        printf("Enter number of students: ");
        scanf(" %d", &number);
    }

    float score[number];
    
    for(int i=0; i<number; i++){
        printf("Enter the score for students id: ", i+1);
        scanf(" %f", &score[i]);

        while((number>=0)||(number<=100)){
            printf("Score is Invalid!");
            printf("Enter the score for students id: ", i+1);
            scanf(" %f", &score[i]);

    }
}

    for(int j; j<number; j++){
        printf(" %.2f", );
    }

    
    
    return 0;
}

float compute_average(float s[], int number){
    float sum = 0.0;

    for(int i=0; i< number; i++){
        sum=sum + s[i];
}
    return sum/number;
}

void find_high_low(float){
    
}