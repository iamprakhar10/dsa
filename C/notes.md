C doesn't like if we define same variable and functions more than once/ Header Guards are a common way to avoid multiple inclusions. This works bey defining a unique macro for the header file. If it's  already been included, th guard prevents it from being processed again.

Structs in C are similar to classes or objects in python, they are a simpler in C. Ther aren't any inheritance, class methods or static variables. They don't have any methods or behaviours

Members inside one struct are stored together, in declaration order, with possible padding between them. If you have an array of structs, the structs themselves are contiguous too. But separately allocated structs can be anywhere in memory.

A pointer is declared with an asterisk(*) after the type
int age = 37;
int *pointer_to_age = &age

To get the address of a variable we can store it in a pointer variable. We can use the address-of operator(&)

Function parameters or arguments are passed by copying the value into the function