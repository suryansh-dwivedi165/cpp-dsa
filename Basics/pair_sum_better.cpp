#include<iostream>
using namespace std;
// Pair Sum
int main() {
    int arr[] = {2, 7, 11, 15};
    int start = 0;
    int end = 4;
    int target = 9;
    
    while(start < end) {
        int currSum = arr[start] + arr[end];
        if(currSum == target) {
            cout << "Element found at idx: " << start << ", " << end << endl;
            break;
        }
        else if(currSum < target) {
            start++;
        }
        else {
            end--;
        }
    }
    return 0;
}

/*
    case 1: start = 0 end = 4 target = 9 0 < 4 currSum = 2+20 = 22 
    case 2: start = 0 end = 3 target = 9 0 < 3 currSum = 2 + 15 = 17 17 > 9 ✅ end-- end = 2
    case 3: start = 0 end = 2 target = 9 0 < 2 currSum = 2 + 11 = 13 13 > 9 ✅ end-- end = 1 
    case 4: start = 0 end = 1 target = 9 0 < 1 currSum = 2 + 7 = 9 == 9 ✅ element found at idx 0, 1
*/
