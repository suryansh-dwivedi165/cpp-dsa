#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int arr[] = {2, -3, 6, -5, 4, 2};
    int currSum = 0;
    int maxSum = INT_MIN;

    for (int i = 0; i < 6; i++)
    {
        currSum += arr[i];
        maxSum = max(maxSum, currSum);

        if (currSum < 0)
            currSum = 0;
    }
    cout << "Max Sum is: " << maxSum;
    return 0;
}

// 2, -3, 6, -5, 4, 2
/*
    case 1: i = 0 0 < 6 currSum = 2 maxSum = 2 currSum < 0 ❎
    case 2: i = 1 1 < 6 currSum = -1 maxSum = 2 currSum < 0 ✅ currSum = 0
    case 3: i = 2 2 < 6 currSum = 6 maxSum = 6 currSum < 0 ❎
    case 4: i = 3 3 < 6 currSum = 1 maxSum = 6 currSum < 0 ❎
    case 5: i = 4 4 < 6 currSum = 5 maxSum = 6 currSum < 0 ❎
    case 6: i = 5 5 < 6 currSum = 7 maxSum = 7 currSum < 0❎
    case 7: i = 6 6 < 6 ❎

    maxSum = 7

    int arr[] = {-2, -3, -1, -5}; 

    case 1: i = 0 0 < 4 currSum = -2 maxSum = -2 currSum < 0 ❎ currSum = 0
    case 2: i = 1 1 < 4 currSum = -3 maxSum = -2 currSum < 0 ❎ currSum = 0
    case 3: i = 2 2 < 4 currSum = -1 maxSum = -1 currSum < 0 ❎ currSum = 0
    case 4: i = 3 3 < 4 currSum = -5 maxSum = -1 currSum < 0 ❎ curSum = 0
*/
