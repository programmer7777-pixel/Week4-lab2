#include <iostream>
using namespace std;
int main () {
    srand (time(NULL));
    int randomnumber=rand()%100+1;
    int userguess;
    cin >> userguess;
    if (randomnumber%2==0) {
        if (userguess==0)
            cout << "You guessed correctly! The number was " << randomnumber << " and it is even" << endl;
        else
            cout << "Sorry, you were wrong. The number was " << randomnumber << " and it is even" << endl;

    }
    else {
        if (userguess==1)
            cout << "You guessed correctly! The number was " << randomnumber << " and it is odd" << endl;
        else
            cout << "Sorry, you were wrong. The number was " << randomnumber << " and it is odd" << endl;
    }
    return 0;


}