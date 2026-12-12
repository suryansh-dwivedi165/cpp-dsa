#include<iostream>
using namespace std;
int *array_traversal(int arr[], int size, int i) {
    if(size == i) {
        return arr;
    }

    arr[i] = i + 1;
    array_traversal(arr, size, i + 1);
    arr[i] -= 2;

    return arr;
}
int main() {
    int arr[5] = {0};
    int size = 5;
    int i = 0;

    int *data = array_traversal(arr, size, i);

    for(int i = 0;i < 5;i++) {
        cout << data[i] << " ";
    }
    return 0;
} 

// {} 1 2 3 4 5
// []
/*
    case 1: i = 0 arr 0 = 1
    case 2: i = 1 arr 1 = 2 
    case 3: i = 2 arr 2 = 3
    case 4: i = 3 arr 3 = 4 
    case 5: i = 4 arr 4 = 5

    case 1: i = 4 arr 4 = 5 - 2 
    case 2: i = 3 arr 5 = 4 - 2 
*/ 

