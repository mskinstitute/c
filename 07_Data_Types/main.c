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

    float num = 3.1459;
    printf("\n\nValue of num: %f\n", num);

    double d_num = 3.1459;
    printf("\nValue of num: %lf\n", d_num);

    double s_num;
    printf("Enter a double value: ");
    scanf("%f", &s_num);
    printf("Value of num: %f\n", s_num);


    float f1 = 35e5;
    double d1 = 12E4;

    printf("%f\n", f1);
    printf("%lf", d1);

    float myFloatNum1 = 3.5;

    printf("%f\n", myFloatNum1);   // Default will show 6
    printf("%.1f\n", myFloatNum1); // Only show 1 digit
    printf("%.2f\n", myFloatNum1); // Only show 2 digits
    printf("%.4f", myFloatNum1);   // Only show 4 digits
    
}