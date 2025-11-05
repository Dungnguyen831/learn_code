#include <stdio.h>
int main (){
    int *pointer;
    int n = 7;
    pointer = &n;
    printf ("%d\n", *pointer);
    printf ("%d", n);
}