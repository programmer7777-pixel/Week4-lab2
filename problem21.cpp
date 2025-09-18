#include <iostream>
using namespace std;
int main () {
    int month;
    cout << "Enter the month number (1-12) : ";
    cin >> month;
    switch (month) {
        case 1:
            cout << "In january there is:\n";
            cout << "New Year, January 1\n";
            break;
        case 3:
            cout << "In March there is:\n";
            cout << "International Womens day, March 8\n";
            cout << "Navruz, March 21\n";
        case 5:
            cout << "In May there is:\n";
            cout << "Memorial day, May 9\n";
            break;
        case 9:
            cout << "In september there is:\n";
            cout << "Independence day, September 1";
            break;
        case 10:
            cout << "In October there is:\n";
            cout << "Teachers day, October 1\n";
            break;
        case 12:
            cout << "In December there is:\n";
            cout << "Constitution day, December 8\n";
            break;
        case 2: case 4: case 6: case 7: case 8: case 11:
            cout << "In February, April, June, July, August and November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates changes";
        default:
            cout << "Invalid month number";
    }
    return 0;
}


