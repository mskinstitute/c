## While Loop

The `while` loop loops through a block of code as long as a specified condition is `true`:

### Syntax
```c
while (_condition_) {  
  _// code block to be executed_  
}  ```

In the example below, the code in the loop will run, over and over again, as long as a variable (`i`) is less than 5:

### Example
```c
int i = 0;  
  
while (i < 5) {  
  printf("%d\\n", i);  
  i++;  
}```