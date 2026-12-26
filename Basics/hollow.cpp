#include<iostream>
using namespace std;
int main() {
    int n;

    cout << "Enter the number: ";
    cin >> n;


    // for(int i = 0;i < n;i++) {
    //     for(int j = 0;j < n;j++) {
    //         if(i == 0 || j == 0 || i == n - 1 || j == n - 1) 
    //             cout << "*";
    //         else 
    //             cout << " ";
    //     }
    //     cout << endl;
    // }
    for(int i = 1;i <= n;i++) {
        cout << "*";
        for(int j = 1;j <= n - 1;j++) {
            if(i == 1 || i == n) 
                cout << "*";
            else 
                cout << " ";
        }
        cout << "*";
        cout << endl;
    }
    return 0;
}

/*
    n = 5
    case 1: i = 0 0 < 5 j = 0 0 < 5 i == 0✅ * j = 1 < 5 ✅ * j = 2 < 5 ✅ j = 3 < 5✅ j = 4 < 5 ✅j < 5❎
    case 2: i = 1 1 < 5 j = 0 0 < 5 i == 0❎ j = 0 * j = 1 space j = 2 space j = 3 space j = 4 < z✅* 
    case 3: i = 2 2 < 5 j = 0 0 < 5✅  * j = 1 space j = 2 space j = 3 space j = 4✅ *
    case 4: i = 3 3 < 5 j = 0 0 < 5✅ * j = 1 space j = 2 space j = 3 space j = 4✅ *
    case 4: i = 4 4 < 5 j = 0 0 < 5 * j = 1✅ * j = 2✅ * j = 3✅ * j = 4✅ * j = 5 * ✅
*/ 
