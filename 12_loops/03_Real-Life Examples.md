## Real-Life Examples

To demonstrate a practical example of the **while loop**, we have created a simple "countdown" program:

### Example
```c
int countdown = 3;  
  
while (countdown > 0) {  
  printf("%d\\n", countdown);  
  countdown--;  
}  
  
printf("Happy New Year!!\\n");
```

In this example, we create a program that only print even numbers between 0 and 10 (inclusive):

### Example
```c
int i = 0;  
  
while (i <= 10) {  
  printf("%d\\n", i);  
  i += 2;  
}  
```

In this example we use a while loop to reverse some numbers:

### Example
```c
// A variable with some specific numbers  
int numbers = 12345;  
  
// A variable to store the reversed number  
int revNumbers = 0;  
  
// Reverse and reorder the numbers  
while (numbers) {  
  // Get the last number of 'numbers' and add it to 'revNumber'  
  revNumbers = revNumbers \* 10 \+ numbers % 10;  
  // Remove the last number of 'numbers'  
  numbers /= 10;  
}  
```

To demonstrate a practical example of the **while loop** combined with an **if else statement**, let's say we play a game of Yatzy:

### Example
```c
Print "Yatzy!" If the dice number is 6:

int dice = 1;  
  
while (dice <= 6) {  
  if (dice < 6) {  
    printf("No Yatzy\\n");  
  } else {  
    printf("Yatzy!\\n");  
  }  
  dice = dice + 1;  
}
```