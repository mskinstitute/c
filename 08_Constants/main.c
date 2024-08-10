# include <stdio.h>

int main() {
    int a = 15;  
    a = 10; 
    printf("%d", a);

    const int b = 30;
    // b = 20;   // error
    printf("\n%d", b);

}