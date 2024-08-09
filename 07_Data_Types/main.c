#include <stdio.h>

int main()
{
    // Create variables
    int myNum = 5;           // Integer (whole number)
    float myFloatNum = 5.99; // Floating point number
    char myLetter = 'D';     // Character

    // Print variables
    printf("%d\n", myNum);
    printf("%f\n", myFloatNum);
    printf("%c\n", myLetter);

    char myText = 'Hello';
    printf("%c", myText); // error

    char name[] = "Hello"; // string
    printf("\n%s", name);

    float myNum2 = 334234.724; // float
    printf("\n%f", myNum2);

    float myNum3 = 234.72434234; // double
    printf("\n%lf", myNum3);

    float f1 = 35e5;
    double d1 = 12E4;

    printf("%f\n", f1);
    printf("%lf", d1);

    float myFloatNum1 = 3.5;

    printf("%f\n", myFloatNum1);   // Default will show 6 digits after the decimal point
    printf("%.1f\n", myFloatNum1); // Only show 1 digit
    printf("%.2f\n", myFloatNum1); // Only show 2 digits
    printf("%.4f", myFloatNum1);   // Only show 4 digits
}