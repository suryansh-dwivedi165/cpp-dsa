#include <iostream>
#include <cstring>
using namespace std;
int main(){
    char name[] = "maam";
    int len = strlen(name);
    bool flag = true;

    for (int i = 0; i < len / 2; i++){
        if (name[i] != name[len - i - 1]){
            flag = false;
        }
    }

    if (flag){
        cout << "Palindrom";
    }
    else{
        cout << "Not palindrom";
    }
    return 0;
}
