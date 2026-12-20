#include<iostream>
using namespace std;
int main() {
    int arr[] = {1, 2, 3, 4};
    int start = 0;
    int end = 3;
    bool flag = false;

    while(start <= end) {
        if(arr[start++] == arr[end--]) {
            flag = true;
            break;
        }
    }

    cout << flag;
    return 0;
}
