#include<iostream>
#include<algorithm>
using namespace std;
int main() {
    int arr[5] = {5, 4, 1, 2, 3};

    sort(arr + 1, arr + 4, greater<int>());

    for(int i = 0;i < 5;i++) 
        cout << arr[i] << " ";
    return 0;
}

