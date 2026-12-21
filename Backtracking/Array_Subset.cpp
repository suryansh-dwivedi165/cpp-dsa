#include<iostream>
#include<cstring>
using namespace std;
void printsubsets(string str, string subset) {
    if(str.size() == "") {
        cout << subset << " ";
        return;
    }

    char ch = str[0];
    printsubsets(str.substr(0, str.size() - 1), subset + ch);
    printsubsets(str, subset);
}
int main() {
    string str = "abc";
    string subset = "";

    printSubsets(str, subset);
    return 0;
}
