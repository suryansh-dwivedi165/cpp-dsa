#include<iostream>
using namespace std;
int main() {
    int data;

    printf("Enter the number: ");
    scanf("%d", &data);

    printf("Binary not: %d", ~data);
    return 0;
}
