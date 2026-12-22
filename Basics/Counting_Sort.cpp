#include<iostream>
using namespace std;
int main() {
    int arr[] = {1, 4, 1, 3, 2, 4, 3, 7};
    int brr[8] = {0};

    for(int i = 0;i < 8;i++) {
        brr[arr[i]]++;
    }

    int idx = 0;
    for(int i = 0;i < 8;i++) {
        if(brr[i] > 0) {
            for(int j = brr[i];j > 0;j--) {
                arr[idx++] = i; 
            }
        }
    }

    for(int i = 0;i < 8;i++) {
        cout << arr[i] << " ";
    }
    return 0;
}

/* 
    brr = 0 2 1 2 2 0 0 1

    if brr 0 > 0 
    brr 1 > 0 arr 0 1 
*/

// Counting sort 
// Time complexity => O(n + n + n) => O(3n) => O(n) 
// Space Complexity => O(n + n) => O(2n) => O(n) 