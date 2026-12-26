#include<iostream>
#include<climits>
using namespace std;
int main() {
    int arr[] = {2, -3, 6, -5, 4, 2};
    int max_Sum = INT_MIN;
    
    for(int i = 0;i < 6;i++) {
        for(int j = 0;j < 6;j++) {
            int sum = 0;
            for(int k = i;k <= j;k++) {
                sum += arr[k];
            }
            max_Sum = max(max_Sum, sum);
            cout << sum << " ";
        }
        cout << endl;
    }

    cout << "Max value is: " << max_Sum;
    return 0;
}
   
// 2 -1 5 0 4 6 
// -3 3 -2 2 4
// 6 1 5 7 
// -5 -1 1
// 4 6
// 2 

// Time Complexity => O(n^3) 
