#include<iostream>
using namespace std;
int Anagram(string s, string t) {
    int ch[26] = {0}; 

    for(int i = 0;i < s.length();i++) { 
        ch[s[i] - 'a']++;
    }

    for(int i = 0;i < t.length();i++) {
        int idx = t[i] - 'a';

        if(ch[idx] <= 0) {
            cout << "String is not anagram";
            return false;
        }
        ch[idx]--;
    }
    return true;
}
int main() {
    string s = "anagram";
    string t = "nagaram";
    
    int data = Anagram(s, t);

    if(data) 
        cout << "String is anagram";
    else 
        cout << "String isd not anagram";
    return 0;
}

// Time complexity => O(n + m) 
// Space complex  ity => O(1) 