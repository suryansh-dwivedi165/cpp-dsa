#include<iostream>
#include<cmath>
using namespace std;
// Prime number
void primeNumber(int n) {
    bool flag = true;
    for(int i = 2;i < sqrt(n);i++) {
        if(n % i == 0) {
            flag = false;
            break;
        }
    }

    if(flag) {
        cout << "Prime number";
    }
    else {
        cout << "Composite number";
    }
}
int main() {
    int n = 13;
    long float age = 45.0;

    cout << sizeof(age) << " ";

    primeNumber(n);
    return 0;
}
