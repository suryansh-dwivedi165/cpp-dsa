#include<iostream>
#include<cstring>
using namespace std;
void find_Subsets(string ch, string subset) {
    if(ch == "") {
        cout << subset << " ";
        return;
    } 
    int n = ch.size();  
    char chArray = ch[0]; 

    find_Subsets(ch.substr(1, n - 1), subset + chArray); // yes 
    find_Subsets(ch.substr(1, n - 1), subset); // No
}
int main() {
    string ch = "abc";
    string subset; 

    find_Subsets(ch, subset);
    return 0;
}
// []{} 
