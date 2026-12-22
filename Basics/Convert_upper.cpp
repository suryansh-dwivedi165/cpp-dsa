#include<iostream>
#include<cstring>
using namespace  std;
int main() {
    char ch[] = "suryansh";

    for(int i = 0;i < strlen(ch);i++) {
        cout << char(toupper(ch[i]));
    }

    cout << endl; 
    for(int i = 0;i < strlen(ch);i++) {
        cout << char(ch[i] - 'a' + 'A');
    }
    return 0;
}


// 's' - 'a' = 
