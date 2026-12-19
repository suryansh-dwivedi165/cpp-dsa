#include<iostream>
using namespace std;
int main() {
    int  a = 32;
    int *ptr = &a;

    char ch = 'A';
    char &cho = ch;

    ch += a;
    *ptr += ch;

    cout << a << ", " << ch << endl;
    return 0;
}

/*
    ptr = 1000 // a 
    ch = 'A'
    cho = &ch 

    'A' + 32 = 65 + 32 = 97 == 'a' 
    97 + 32 = 129 
*/