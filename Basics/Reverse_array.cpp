#include<iostream>
#include<cstring>
using namespace std;
int main() {
    char arr[5] = "code";

    for(int i = 0;i < strlen(arr) / 2;i++) {
        swap(arr[i], arr[strlen(arr) - i - 1]);
    }

    for(int i = 0;i < strlen(arr);i++) {
        cout << arr[i];
    }
    return 0;
}
