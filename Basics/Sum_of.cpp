#include<iostream>
using namespace std;
int main() {
    int n, sum = 0;
    
    cout << "Enter the number: ";
    cin >> n;

    for(int i = 0;i < n;i++) {
        sum += i;
    }

    cout << "Sum of natural number: " << sum;
    return 0;
}

// 1 + 2 + 3 + 4 + 5
