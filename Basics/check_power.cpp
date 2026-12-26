#include<iostream>
using namespace std;
int main() {
    int num;
    
    cout << "Enter the number: ";
    cin >> num;

    if((num & (num -1)) == 0)
        cout << "2's power";
    else 
        cout << "2's not power";
    return 0;
}
/*
    2 => 10    1 => 1
    4 => 100    3 => 11
    8 => 1000   7 => 111
    16 => 10000  15 => 1111

    num & (num - 1) == 0 // 2's power 
    num & (num - 1) == 1 // 2's nt power    2
*/
