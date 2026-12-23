#include<iostream>
#include<cstring>
using namespace std;
int main() {
    char str[100] = "Suryansh";
    char str2[100] = " Dwivedi";

    cout << strcmp(str, str2) << "\n";
    cout << strcat(str, str2) << "\n"; 

    strcpy(str, str2);

    cout << str << " ";
    return 0;
}
