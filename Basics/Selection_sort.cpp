#include <iostream>
#include<climits>
using namespace std;
int main(){
    int arr[] = {5, 4, 1, 3, 2};
    int minIdx = 0;
    
    for(int i = 0;i < 5;i++) {
        int min_sum = INT_MAX;
        for(int j = i + 1;j < 5;j++) {
            if(arr[j] < min_sum) {
                min_sum = arr[j];
                minIdx = j;
            }
        }
        swap(arr[i], arr[minIdx]);
    }

    for(int i = 0;i < 5;i++)
        cout << arr[i] << " ";
    return 0;
} 

/* 
case 1: 4, 1, 3, 2 min = 1 


*/ 
