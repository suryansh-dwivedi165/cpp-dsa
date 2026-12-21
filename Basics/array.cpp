#include <iostream>
using namespace std;
int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    int brr[n]; 

    for(int i = 0;i < n;i++) 
        cin >> brr[i];

    for(int i = 0;i < 5;i++) 
        cin >> brr[i];
    
    return 0;
}
