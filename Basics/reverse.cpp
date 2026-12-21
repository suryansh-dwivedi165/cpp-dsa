#include<iostream>
using namespace std;
int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int brr[5] = {0};

    
    for(int i = 0;i < 5;i++) {
        brr[5 - i - 1] = arr[i];
    }

    for(int i = 0;i < 5;i++) {
        cout << brr[i] << " ";
    }
    return 0;
}

// Time complexity => O(n + n) => O(2n) => O(n) 
// Space Complexity => O(n) 