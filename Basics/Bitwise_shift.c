#include<stdio.h>
int main() {
    int data, shift;

    printf("Enter two number:\n(1): Data value\n(2) shift value: ");
    scanf("%d %d", &data, &shift);

    printf("Bitwise shift operator: %d", data >> shift);
    return 0;
}
