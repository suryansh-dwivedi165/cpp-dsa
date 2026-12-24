#include<iostream>
using namespace std;
int main() {
    int data, shift;

    cout << "Enter two number: ";
    cin >> data >> shift;

    cout << "Shift two posiiton in right side: " << (data >> shift);
    return 0;
}
