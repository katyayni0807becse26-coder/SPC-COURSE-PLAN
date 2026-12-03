#include <stdio.h>
int main()
{
float weight, height, bmi;

printf("enter weight (kg)\n");
scanf("%f", &weight);

printf("enter height (m)\n");
scanf("%f", &height);

bmi = weight/ (height * height);
printf("Your BMI is: %.2f\n", bmi);


if(bmi < 18.5)
printf("Underweight\n");

else if(bmi < 25.0)
printf("Healthy\n");

else if(bmi < 30.0)
printf("Overweight\n");

else
printf("Obese");


}