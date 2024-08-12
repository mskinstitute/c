#include <stdio.h>
#include <stdbool.h> // Import the boolean header file

int main()
{
  bool isProgrammingFun = true;
  bool isFishTasty = false;
  printf("%d\n", isProgrammingFun); // Returns 1 (true)
  printf("%d\n", isFishTasty);      // Returns 0 (false)

  printf("%d\n", 10 < 9); // Returns 1 (true) because 10 is greater than 9

  int x = 10;
  int y = 9;
  printf("%d\n", x > y);

  printf("%d\n", 10 == 10);
  printf("%d\n", 10 == 15);
  printf("%d\n", 5 == 55);

  bool isHamburgerTasty = true;
  bool isPizzaTasty = true;

  // Find out if both hamburger and pizza is tasty
  printf("%d", isHamburgerTasty == isPizzaTasty);

  return 0;
}