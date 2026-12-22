#include<iostream>
#include<cstring> 
using namespace std;
int main() {
    char ch[] = "code";
    int start = 0;
    int end = strlen(ch) - 1;

    while(start < end) {
        swap(ch[start], ch[end]);
        start++;
        end--;
    }

    for(int i = 0;i < strlen(ch);i++) 
        cout << ch[i];
    return 0;
}
