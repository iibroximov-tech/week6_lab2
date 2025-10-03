#include <iostream>
using namespace std;

void displaySortedNumbers(double a, double b, double c) {
    if (a>b) swap(a,b);
    if (a > c) swap(a, c);
    if (b > c) swap(b, c);

    cout << a << " " << b << " " << c << endl;
}

int main() {
    double a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    displaySortedNumbers(a, b, c);
    return 0;
}
//
// Created by Ilxomjon Ibroximov on 03/10/25.
//
