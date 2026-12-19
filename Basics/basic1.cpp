#include<iostream>
using namespace std;
void multiplyBy2(int &a, int &b, int &c) {
    a *= 2;
    b *= 2;
    c *= 2;
}
int main() {
    int x = 1, y = 2, z = 3;

    multiplyBy2(x, y, z);
    cout << x << " " << y << " " << z;
    return 0;
}

/*  
    a = 1 b = 2 c = 3 

    a = 2 
    b = 4
    c = 6
*/