#include<iostream>

using std::cout;
using std::endl;

int main() {
    for (int i = 0; i<5 ;i = i + 1){
        cout << i;
        break;
    }
    cout << endl;
    return 0;
}