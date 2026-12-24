#include<stdio.h>
int main() {
    int data;

    printf("Enter the number: ");
    scanf("%d", &data);

    printf("binary not operator: %d", data >> 2);
    return 0;
}

