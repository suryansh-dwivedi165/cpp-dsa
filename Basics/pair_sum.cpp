#include<iostream>
using namespace std;
// Pair Sum 
int main() {
    int arr[] = {2, 7, 11, 15};

    for(int i = 0;i < 4;i++) {
        for(int j = i;j < 4;j++) {
            if(arr[i] + arr[j] == 9) {
                cout << "Element found at idx: " << i << ", " << j << endl;
                break;
            }
        }
    }
    return 0;
}

/*
    case 1: i = 0 0 < 4 j = 0 0 < 4 arr[0] + arr[1] == 9 ✅ idx = 0, 1 
*/
