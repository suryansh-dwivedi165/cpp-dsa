#include<iostream>
using namespace std;
int LinearSearch(int arr[], int n, int target) {
    for(int i = 0;i < n;i++) {
        if(arr[i] == target) {
            return i;
        }
    }
    return -1;
}
int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int target = 5;

    int result = LinearSearch(arr, 5, 5);
    cout << "Element found at idx: " << result;
    return 0;
}
// Linear search 
// Time complexity => O(n) 
// Space complexity => o(n) 
