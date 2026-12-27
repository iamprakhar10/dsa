//#include <stdio.h>

int add(int a, int b) {
    return a + b;
}
int main()    {
    int mynumber = 5;
 printf("My number is: %i\n", mynumber);
    mynumber = add(mynumber, 10);
    printf("My number is: %i\n", mynumber);
    return 0;
}