#include <iostream>
using namespace std;
int main () {
    int w;
    cout << "Enter the weight of the package" << endl;
    cin >> w;
    if (w>0 && w<=1)
        cout << "Shipping cost is 3500";
    else if (w>1 && w<=3)
        cout << "Shipping cost is 5500";
    else if (w>3 && w<=10)
        cout << "Shipping cost is 8500";
    else if (w>10 && w<=20)
        cout << "Shipping cost is 10500";
    else if (w<=0)
        cout << "Invalid input";
    else
        cout << "The package cannot be shipped";
    return 0;
}