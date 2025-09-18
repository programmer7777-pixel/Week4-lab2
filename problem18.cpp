#include <iostream>
using namespace std;
int main () {
    char ch;
    cout << "Please choose the language(u, e, r, g)" << endl;
    cin >> ch;
    switch (ch) {
        case 'u':
            cout << "Salom";
            break;
        case 'e':
            cout << "Hello";
            break;
        case 'r':
            cout << "Привет";
            break;
        case 'g':
            cout << "Hallo";
            break;
        default:
            cout << "I dont know this language";
    }
    return 0;
}