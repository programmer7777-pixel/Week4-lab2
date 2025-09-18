#include <iostream>
using namespace std;
int main () {
    int currentday;
    int elapseday;
    cout << "Enter today's day: ";
    cin >> currentday;
    cout << "Enter the number of days elapsed from today: ";
    cin >> elapseday;
    int futureday = (currentday + elapseday) % 7;
    cout << "Today is ";
    switch (currentday) {
        case 0:
            cout << "Sunday";
            break;
        case 1:
            cout << "Monday";
            break;
        case 2:
            cout << "Tuesday";
            break;
        case 3:
            cout << "Wednesday";
            break;
        case 4:
            cout << "Thursday";
            break;
        case 5:
            cout << "Friday";
            break;
        case 6:
            cout << "Saturday";
            break;
        default:
            cout << "Invalid day";

    }
    cout << " and the futureday is ";
    switch (futureday) {
        case 0:
            cout << "Sunday";
            break;
        case 1:
            cout << "Monday";
            break;
        case 2:
            cout << "Tuesday";
            break;
        case 3:
            cout << "Wednesday";
            break;
        case 4:
            cout << "Thursday";
            break;
        case 5:
            cout << "Friday";
            break;
        case 6:
            cout << "Saturday";
            break;
    }
    return 0;
}