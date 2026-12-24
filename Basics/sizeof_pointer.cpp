#include<iostream>
using namespace std;
int main() {
    int *ptr;
    float *ptr2;
    char *ptr3;
    double *ptr4;
    string str = "Suryansh";

    cout << sizeof(ptr) << " " << sizeof(ptr2) << " " << sizeof(ptr3) << " " << sizeof (ptr4); 

    cout << endl << sizeof(str) << " ";
    cout << str.capacity(); 
    return 0;
}
