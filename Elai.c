#include <stdio.h>
int main(){

    char name[] = "Elaiza Jane M. Pangasian";
    int schoolID = 2025303950;
    int num1 = 10, num2 = 20;


    int sum = num1 + num2;
    int difference = num1 - num2;
    int product = num1 * num2;
    float quotient = (float)num1 / num2;

    printf("Complate name: %s\n", name);
    printf("School ID: %d\n", schoolID);

    printf("Basic arithmetic Operation:\n");
    printf("%d + %d = %d\n", num1, num2, sum);
    printf("%d - %d = %d\n", num1, num2, difference);
    printf("%d * %d = %d\n", num1, num2, product);
    printf("%f / %f = %f\n", num1, num2, quotient);

    return 0;

}