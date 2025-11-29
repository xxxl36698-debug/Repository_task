#include <iostream>
using namespace std;

int main()
{
    double a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    if (cin.fail()) {
        cout << "Not a number entered, please try again" << endl;
        return 1;
    }

    double max1, max2;
    if (a >= b && a >= c) {
        max1 = a;
        max2 = (b >= c) ? b : c;
    }
    else if (b >= a && b >= c) {
        max1 = b;
        max2 = (a >= c) ? a : c;
    }   
    else {
        max1 = c;
        max2 = (a >= b) ? a : b;
    }

    double J = max1 * max2;
    cout << "Product of the two largest numbers: " << J << endl;
}       