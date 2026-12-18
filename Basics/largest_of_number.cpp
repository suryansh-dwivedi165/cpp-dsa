#include<iostream>
using namespace std;
// Largest number 
int main() {
    int a, b;
    
    cout << "Enter two number: ";
    cin >> a >> b;

    if(a > b) {
        cout << "Largest number is: " << a << " ";
    }
    else{
        cout << "Largest number is: " << b << " ";
    }
    return 0;
} 
