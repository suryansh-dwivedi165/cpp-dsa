#include<iostream>
using namespace std;
int main() {
    int n = 10829, sum = 0;

    while(n != 0) {
        int digit = n % 10;
        if(digit % 2 != 0) 
            sum += digit;
        n /= 10;
    }

    cout << "Sum of odd digit: " << sum;
    return 0;
}

// 1 + 9 = 10