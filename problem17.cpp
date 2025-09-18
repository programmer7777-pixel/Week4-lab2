#include <iostream>
using namespace std;
int main () {
    int a;
    int condition;
    cout << "Enter a number: ";
    cin >> a;
    if (a>0) {
        condition=1;
    }
    else if (a<0) {
        condition=-1;
    }
    else {
        condition=0;
    }
    cout << "The number is ";
    switch (condition) {
        case 1:
            cout << "positive";
            break;
        case -1:
            cout << "negative";
            break;
        case 0:
            cout << "zero";
            break;
    }
    return 0;
}