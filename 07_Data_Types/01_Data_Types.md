## Data Types

As explained in the [Variables chapter](), a variable in C must be a specified **data type**, and you must use a **format specifier** inside the `printf()` function to display it:

```c
// Create variables  
int myNum = 5;             // Integer (whole number)  
float myFloatNum = 5.99;   // Floating point number  
char myLetter = 'D';       // Character  
  
// Print variables  
printf("%d\\n", myNum);  
printf("%f\\n", myFloatNum);  
printf("%c\\n", myLetter);
```

## Basic Data Types

The data type specifies the size and type of information the variable will store.

In this tutorial, we will focus on the most basic ones:

| Data Type | Size | Description | Example |
| --- | --- | --- | --- |
| `int` | 2 or 4 bytes | Stores whole numbers, without decimals | `1` |
| `float` | 4 bytes | Stores fractional numbers, containing one or more decimals. Sufficient for storing 6-7 decimal digits | `1.99` |
| `double` | 8 bytes | Stores fractional numbers, containing one or more decimals. Sufficient for storing 15 decimal digits | `1.99` |
| `char` | 1 byte | Stores a single character/letter/number, or ASCII values | `'A'` |

___

## Basic Format Specifiers

There are different format specifiers for each data type. Here are some of them:

| Format Specifier | Data Type | Example |
| --- | --- | --- |
| `%d` or `%i` | `int` | [view]() |
| `%f` or `%F` | `float` | [view]() |
| `%lf` | `double` | [view]() |
| `%c` | `char` | [view]() |
| `%s` | Used for **[strings]() (text)**, which you will learn more about in a later chapter | [view]() |




## The char Type

The `char` data type is used to store a **single** character.

The character must be surrounded by single quotes, like 'A' or 'c', and we use the `%c` format specifier to print it:

```c
char myGrade = 'A';  
printf("%c", myGrade);
```

Alternatively, if you are familiar with ASCII, you can use ASCII values to display certain characters. Note that these values are not surrounded by quotes (`''`), as they are numbers:

```c
char a = 65, b = 66, c = 67;  
printf("%c", a);  
printf("%c", b);  
printf("%c", c);
```

**Tip:** A list of all ASCII values can be found in our [ASCII Table Reference]().


## Notes on Characters

If you try to store more than a single character, it will only print the last character:

```c
char myText = 'Hello';  
printf("%c", myText);
```

**Note:** Don't use the `char` type for storing multiple characters, as it may produce errors.

To store multiple characters (or whole words), use [strings]() (which you will learn more about in a later chapter):

```c
char myText[] = "Hello";
printf("%s", myText);
```

For now, just know that we use strings for storing multiple characters/text, and the char type for single characters.





# Numeric Types

Use `int` when you need to store a whole number without decimals, like 35 or 1000, and `float` or `double` when you need a floating point number (with decimals), like 9.99 or 3.14515.

### int
```c
int myNum = 1000;  
printf("%d", myNum);
```

### float
```c
float myNum = 5.75;  
printf("%f", myNum);
```

### double
```c
double myNum = 19.99;  
printf("%lf", myNum);
```

`float` vs. `double`

The **precision** of a floating point value indicates how many digits the value can have after the decimal point. The precision of `float` is six or seven decimal digits, while `double` variables have a precision of about 15 digits. Therefore, it is often safer to use `double` for most calculations - but note that it takes up twice as much [memory]( "Explaining the memory size of data types") as `float` (8 bytes vs. 4 bytes).

### Scientific Numbers

A floating point number can also be a scientific number with an "e" to indicate the power of 10:

```c
float f1 = 35e3;
double d1 = 12E4;

printf("%f\n", f1);
printf("%lf", d1);
```




# Set Decimal Precision

You have probably already noticed that if you print a floating point number, the output will show many digits after the decimal point:

```c
float myFloatNum = 3.5;  
double myDoubleNum = 19.99;  
  
printf("%f\n", myFloatNum); // Outputs 3.500000  
printf("%lf", myDoubleNum); // Outputs 19.990000
```

If you want to remove the extra zeros (set decimal precision), you can use a dot (`.`) followed by a number that specifies how many digits that should be shown after the decimal point:

```c
float myFloatNum = 3.5;

printf("%f\n", myFloatNum);   // Default will show 6 digits after the decimal point
printf("%.1f\n", myFloatNum); // Only show 1 digit
printf("%.2f\n", myFloatNum); // Only show 2 digits
printf("%.4f", myFloatNum);   // Only show 4 digits
```






