#include <stdio.h>

//BMI Calculator: Compute BMI and classify health status

float calc_bmi(float weight, float height) { //function to calculate the BMI
    return weight / (height*height);
}

void class_bmi(float bmi) { //function to classify health stsatus according to BMI 

    if (bmi<18.5) {
        printf("Classification: Underweight\nHealth Risk: Malnutrition, osteoporosis, anemia, immune deficiency");
    } else if (bmi<25.0) {
        printf("Classification: Normal / Healthy weight\nHealth Risk: Low risk of chronic disease");
    } else if (bmi<30.0) {
        printf("Classification: Overweight\nHealth Risk: Moderate risk of cardiovascular disease, diabetes, hypertension");
    } else if (bmi<35.0) {
        printf("Classification: Obese Class I (Moderate)\nHealth Risk: High risk of cardiovascular disease, diabetes, hypertension");
    } else if (bmi<40.0) {
        printf("Classification: Obese Class II (Severe)\nHealth Risk: Very high risk of chronic disease");
    } else if (bmi>=40.0) {
        printf("Classification: Obese Class III (Morbid)\nHealth Risk: Extremely high risk; severe health complications");
    }

}

int main() {
    
    float bmi, weight, height;

    printf("Weclome to BMI Calculator!\n");
    printf("Enter your weight in kilograms: "); 
    scanf("%f", &weight);
    printf("Enter your height in meteres: ");
    scanf("%f", &height);

//check for negative or null values
    while (height <= 0 || weight <= 0) {
        printf("System Error, Invalid Input!\n");
        printf("Enter your weight in kilograms: ");
        scanf("%f", &weight);
        printf("Enter your height in meteres: ");
        scanf("%f", &height);
    }

    bmi = calc_bmi(weight, height);
    printf("BMI = %.3f\n", bmi);
    class_bmi(bmi);

    return 0;
}

/*| BMI (kg/m²)    | Classification           | Health Risk (General)                                           |
| -------------- | ------------------------ | --------------------------------------------------------------- |
| Below 18.5     | Underweight              | Malnutrition, osteoporosis, anemia, immune deficiency           |
| 18.5 – 24.9    | Normal / Healthy weight  | Low risk of chronic disease                                     |
| 25.0 – 29.9    | Overweight               | Moderate risk of cardiovascular disease, diabetes, hypertension |
| 30.0 – 34.9    | Obese Class I (Moderate) | High risk of cardiovascular disease, diabetes, hypertension     |
| 35.0 – 39.9    | Obese Class II (Severe)  | Very high risk of chronic disease                               |
| 40.0 and above | Obese Class III (Morbid) | Extremely high risk; severe health complications                |
*/