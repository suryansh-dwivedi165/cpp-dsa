#include<iostream>
using namespace std;
int main() {
    int num;

    cout << "Enter the number: ";
    cin >> num;

    cout << (num & ~(1 << 2));
    return 0;
}

// num = 7 => 111 => i = 2 => num & ~(1 << i) => 111 & 011 => 3
