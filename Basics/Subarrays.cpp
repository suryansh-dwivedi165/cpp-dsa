#include<iostream>
using namespace std;
int main() {
    int arr[]  = {1, 2, 3, 4, 5};

    for(int i = 0;i < 5;i++) {
        for(int j = i;j < 5;j++) {
            for(int k = i;k <= j;k++) {
                cout << arr[k];
            }
            cout << " ";
        }
        cout << endl;
    }
    return 0;
}

// Subarray 
// 1 12 123 1234 12345 => 5 
// 2 23 234 2345 => 4
// 3 34 345 => 3
// 4 45 => 2 
// 5  => 1

// 5 + 4 + 3 + 2 + 1 => 15 // subarray => n * (n + 1) / 2 
// 5 * 6 / 2 => 15 

// 1 3 5 
