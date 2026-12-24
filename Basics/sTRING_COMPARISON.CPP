#include<iostream>
using namespace std;
int main() {
    string str = "abc";
    string str2 = "def";

    str.push_back('d');
    str.pop_back();
    
    cout << str << " ";
    cout << str.size();
    cout << str.empty();

    cout << str.length() << " ";
    return 0;
} 
