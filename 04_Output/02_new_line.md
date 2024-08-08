## New Lines

To insert a new line, you can use the `\n` character:

```c
printf("MSK Institue \n");  
printf("Best for learn Coding in Shikohabad.");
```

You can also output multiple lines with a single `printf()` function. However, this could make the code harder to read:

```c
printf("Hello World! \nI am learning C. \nAnd it is awesome!");
```

> **Tip:** Two `\n` characters after each other will create a blank line:

```c
printf("Hello World! \n\n");
printf("I am learning C.");
```

>___ 
>### What is `\n` exactly?
>
>The newline character (`\n`) is called an **`escape sequence`**, and it forces the cursor to change its position to the beginning of the next line on the screen. This results in a new line.
>
>Examples of other valid `escape sequences` are:
>
>| Escape Sequence | Description | Example |
>| --- | --- | --- |
>| \t | Creates a tab | printf("Hello World!\tI am learning C."); |
>| \\\ | Inserts a backslash character (\) | printf("Hello World! \\\ I am learning C."); |
>| \\" | Inserts a double quote character | printf("They call him \"Sumit\"."); |
>___

# [<<< Back](./01_output.md) : : [Next >>>](../05_Comments/01_comments.md)
