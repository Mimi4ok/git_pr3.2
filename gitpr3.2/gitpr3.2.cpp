// gitpr3.2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, a, b, c;
    cout << "send x, a, b, c: ";
    cin >> x >> a >> b >> c;
    //спосіб 1
    double F;
    
    if (x < 0 && b != 0)
        F = a * pow(x, 2) + b;
    if (x > 0 && b == 0)
        F = (x - a) / (x - c);
    if (!(x < 0 && b != 0) && !(x > 0 && b == 0))
        F = x / c;

    cout << endl;
    cout << "F_1 = " << F << endl;

    //спосіб 2
    if (x < 0 && b != 0) {
        F = a * pow(x, 2) + b;
    }
    else if (x > 0 && b == 0) {
        F = (x - a) / (x - c);
    }
    else {
        F = x / c;
    }

    cout << "F_2 = " << F << endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
