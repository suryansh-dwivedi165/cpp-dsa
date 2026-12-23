#include <iostream>
#include<string>
#include<algorithm>
using namespace std;
int main() {
    int arr[] = {1, 2, 6, 4};
    string str;

    getline(cin, str);
    sort(str.begin(), str.end());

    cout << str;
    return 0;
}
