#include<iostream>
using namespace std;
int main() {
    int data, ithBit;

    cout << "Enter the data: ";
    cin >> data >> ithBit;

    cout << (data >> ithBit);
    return 0;
}
// 1010 => 1010 << 2 0 
