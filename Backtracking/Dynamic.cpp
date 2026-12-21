#include<iostream>
using namespace std;
int main() {
    int *ptr = new int(5);


    for(int i = 0;i < sizeof(*ptr);i++){
            cin >> ptr[i];
    }

    for(int i = 0;i < sizeof(*ptr);i++){
            cout << ptr[i] << " ";
    }
    return 0;
}
