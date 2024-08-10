#include <stdio.h>

int main()
{
    int a = 100 + 50;
    printf("%d\n", a);
    
    
    int b = 100 - 50;
    printf("%d\n", b);
    
    
    int c = 100 * 50;
    printf("%d\n", c);
    
    
    int d = 5 / 2;
    printf("%d\n", d);
    

    int e = 5 % 2;
    printf("%d\n", e);


    int f = 5;
    printf("%d\n", ++f);


    int g = 5;
    printf("%d\n", --g);


    int h = 5;
    h = 11111;
    printf("%d\n", h);


    int i = 5;
    i += 6;
    printf("%d\n", i);


    int j = 5;
    j -= 6;
    printf("%d\n", j);


    int k = 5;
    k *= 6;
    printf("%d\n", k);


    int l = 5;
    l /= 2;
    printf("%d\n", l);


    int m = 5;
    m %= 2;
    printf("%d\n", m);


    int n = 6;
    int pn = n == 5;
    printf("%d\n", pn);


    int o = 6;
    printf("%d\n", o != 5);


    int p = 6;
    printf("%d\n", p > 3 &&  p == 5);    // All Conditions are True then return 1 else 0

    int q = 6;
    printf("%d\n", q > 3 &&  q == 6 && q > 4);

    int r = 6;
    printf("%d\n", r > 3 || r == 4 );  // Only one true then return 1 else 0

    int s = 6;
    printf("%d\n", s > 7 ||  s != 6 || s > 8);


    int t = 6;
    printf("%d\n", !(t > 7  &&  t < 6 ) );

    









    
    return 0;
}