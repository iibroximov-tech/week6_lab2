#include <iostream>
#include <cmath>
using namespace std;

double area(int n, double side) {
    const double PI = 3.141592653589793;
    return (n * side * side) / (4 * tan(PI / n));
}

int main() {
    int n;
    double side;
    cout << "Enter the number of sides: ";
    cin >> n;
    cout << "Enter the side: ";
    cin >> side;

    cout << "The area of the polygon is " << area(n, side) << endl;
    return 0;
}//
// Created by Ilxomjon Ibroximov on 03/10/25.
//
