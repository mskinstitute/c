## Output (Print Text)

To output values or print text in C, you can use the `printf()` function:

```c
#include <stdio.h>  
  
int main() {  
  printf("Hello World!");  
  return 0;  
}
```

## Double Quotes

When you are working with text, it must be wrapped inside double quotations marks `""`.

If you forget the double quotes, an error occurs:

```c
printf("This sentence will work!");  

printf(This sentence will produce an error.); 
```

## Many `printf` Functions

You can use as many `printf()` functions as you want. **However**, note that it does not insert a new line at the end of the output:

```c
#include <stdio.h>  
  
int main() {  
  printf("Hello World!");  
  printf("I am learning C.");  
  printf("And it is awesome!");  
  return 0;  
}
```

# [<<< Back](../03_Syntax/01_Syntax.md) : : [Next >>>](./02_new_line.md)