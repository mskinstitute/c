#include <stdio.h> 

int main() { 

    // Create variables  
    int myNum = 15;            // Integer (whole number)  %d
    float myFloatNum = 5.99;   // Floating point number   %f
    char myLetter = 'D';       // Character               %c
    
    // Print variables  
    printf("%d\n", myNum);
    printf("%f\n", myFloatNum);
    printf("%c\n", myLetter);

    int myage = 15;  
    printf("\nMy favorite number is: %d", myage);

    printf("\n\nMy number is: %d and my letter is: %c", myNum, myLetter);

    int x = 5, y = 6, z = 50 ; 

    printf("\n%d", x + y + z);

    int p, q, r ;

    p = q = r = 60 ;

    printf("\n%d", p) ;
    printf("\n%d", q) ;
    printf("\n%d", r) ;


    int m, n ;
    m = 5;

    n = m;

    printf("\n%d", m) ;

    int a = 5;  
    int b = 6;  
    int sum = a + b;  
    printf("\n%d", sum);


    int O = 9;
    int o = 8;

    printf("\n%d", O);


    // Student data  
    int studentID = 15;  
    int studentAge = 23;  
    float studentFee = 75.25;  
    char studentGrade = 'B';  
    
    // Print variables  
    printf("\nStudent id: %d\n", studentID);  
    printf("Student age: %d\n", studentAge);  
    printf("Student fee: %f\n", studentFee);  
    printf("Student grade: %c", studentGrade);


    // Create integer variables  
    int length = 4;  
    int width = 6;  
    int area;  
    
    // Calculate the area of a rectangle  
    area = length * width;  
    
    // Print the variables  
    printf("\nLength is: %d\n", length);  
    printf("Width is: %d\n", width);  
    printf("Area of the rectangle is: %d", area);

    return 0;
}