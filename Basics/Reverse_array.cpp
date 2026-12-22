#include<iostream>
#include<cstring>
using namespace std;
int main() {
    char arr[5] = "code";
    int len = strlen(arr);

    for(int i = 0;i < len / 2;i++) {
        swap(arr[i], arr[len- i - 1]);
    }

    for(int i = 0;i < len;i++) {
        cout << arr[i];
    }
    return 0;
}

// Time complexity => O(n + n) => O(2n) => O(n) 
// Total Space Complexity => O(n)
// Auxiliary space => O(1) 