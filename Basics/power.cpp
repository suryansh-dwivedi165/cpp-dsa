#include<iostream>
using namespace std;
int main() {
    int num;

    cout << "Enter the number: ";
    cin >> num;

    if((num & (num - 1)) == 0) {
        cout << "Number is power of 2 ";
    }
    else {
        cout << "Number is not power of 2";
    }
    return 0;
} 
