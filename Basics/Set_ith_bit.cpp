#include<iostream>
using namespace std;
int main() {
    int num;

    cout << "Enter the number: ";
    cin >> num;

    cout << "Set ith bit at that position: "<< ((num) | (1 << 3));
    return 0;
}

// 6 => 110 => 00000110 | (1 << 3) => 1110 = 14 
