#include<iostream>
#include<iomanip>
using namespace std;
int main() {
    float pi = 3.1459979998;
    double pi2 = 3.1459999998;

    cout << sizeof(bool) << " "; // 1 
    cout << sizeof(int) << " "; // 4 
    cout << sizeof(float) << " "; // 4 
    cout << sizeof(char) << " "; // 1
    cout << sizeof(double) << " "; // 8

    cout << setprecision(5) << pi << "\n";
    cout << setprecision(10) << pi2 << "\n";
    return 0;
}


// single line comment 
/* This is a multi line comment */

// # {/* */} /* */
