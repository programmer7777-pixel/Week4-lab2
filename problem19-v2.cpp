#include <iostream>
using namespace std;
int main () {
    int w;
    int condition;
    cout << "Enter the weight of the package" << endl;
    cin >> w;
    if (w>0 && w<=1)
        condition=0;
    else if (w>1 && w<=3)
        condition=1;
    else if (w>3 && w<=10)
        condition=2;
    else if (w>10 && w<=20)
         condition=3;
    else if (w<=0)
         condition=4;
    else
         condition=5;

    switch (condition) {
        case 0:
            cout << "Shipping cost is 3500";
            break;
        case 1:
            cout << "Shiping cost is 5500";
            break;
        case 2:
            cout << "Shipping cost is 8500";
            break;
        case 3:
            cout << "Shipping cost is 10500";
            break;
        case 4:
            cout << "Invalid input";
            break;
        default:
            cout << "The package cannot be shipped";
    }
    return 0;
}