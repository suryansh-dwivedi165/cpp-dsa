#include<iostream>
using namespace std;
int main() {
    int num;
    
    cout << "Enter the number: ";
    cin >> num;

    cout << (num | (1 << 3));
    return 0;
}

/*
    num = 7 i = 3 val = 1 => 111 | 1000 => 1111 => 15 
*/
