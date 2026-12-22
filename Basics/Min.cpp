#include<iostream>
#include<climits>
using namespace std;
int main() {
    int arr[5] = {6, 2, 3, 1, 5};
    int min = INT_MAX;

    for(int i = 0;i < 5;i++) {
        if(arr[i] < min) 
            min = arr[i]; 
    }

    cout << INT_MIN << endl;
    cout << INT_MAX << endl;
    cout << min; 
    return 0;
}
 
