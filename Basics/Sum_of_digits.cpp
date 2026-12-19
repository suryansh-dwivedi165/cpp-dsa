#include<iostream>
using namespace std;
int main() {
    int n = 10829, sum = 0;

    while(n != 0) {
        int digit = n % 10;
        sum += digit;
        n /= 10;
    }
    
    cout << "Sum is: " << sum;
    return 0;
}

// 1 + 0 + 8 + 2 + 9 = 20