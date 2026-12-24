#include<iostream>
using namespace std;
int main() {
    int *ptr = new int[5];
    double *ptr1;

    cout << sizeof(ptr1);

    for(int i = 0;i < 5;i++) {
        cin >> ptr[i];
    }

    for(int i = 0;i < 5;i++) {
        cout << ptr[i] << " ";
    }

    delete ptr;

    cout << ptr;
    return 0;
} 