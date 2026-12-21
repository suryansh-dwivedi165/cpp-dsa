#include<iostream>
#include<climits>
using namespace std;
int main() {
    int arr[5] = {1, 2, 8, 4, 5};
    int subMax = INT_MIN;

    for(int i = 0;i < 5;i++) {
        if(arr[i] > subMax){
            subMax = arr[i];
        } 
    }

    cout << subMax << " ";
}
// {}
