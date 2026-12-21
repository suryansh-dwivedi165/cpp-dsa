#include<iostream>
using namespace std;
void function(int arr[], int n) {
    arr[0] = 100;
    arr[1] = 200;
}
int main() {
    int arr[5] = {1, 2, 3, 4, 5};

    function(arr, 5);

    cout << arr[0] << " " << arr[1];
    return 0;
}
