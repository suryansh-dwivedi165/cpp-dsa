#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main() {
    // int arr[] = ;
    vector<int>nums = {5, 4, 3, 2, 1, 1};
    int n = 5;
    sort(nums.begin(), nums.end());

    for(int i = 0;i < 6;i++) 
        cout << nums[i] << " ";
    return 0;
}

