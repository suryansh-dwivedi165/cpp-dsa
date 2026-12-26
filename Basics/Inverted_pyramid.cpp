#include<iostream>
using namespace std;
// Inverted Half Pyramid 
int main() { 
    for(int i = 0;i < 4;i++){
        for(int j = 0;j < 4 - i - 1;j++) {
            cout << " ";
        }

        for(int j = 0;j <= i;j++) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}

/*  
          *
        * *
      * * *
    * * * * 
    
    1 - 7
    2 - 5 
    3 - 3 
    4 - 1 

    for(int i = 0;i < 4;i++) {
        for(int j = 0;j < ;j++) {

        }
    }
    2 * n + 1 - 2*i => 2(n - i) + 1 => 
*/
