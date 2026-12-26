#include<iostream>
using namespace std;
int main() {
    int num;

    cout << "Enter the number: ";
    cin >> num;

    cout << (num & ~(1 << 1));
    return 0;
}

// 6 => 110 => 00000110 => i = 1 clear bit => 100 => (~0) => 11111111 => 0 << 1  
// 100 => 4 => -5 
// 110 & 100 => 1 
// 110 & 101 => 1 
// 111 & 101 => 5
