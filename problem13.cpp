#include <iostream>
using namespace std;
int numberOfDaysInFebruary(int year) {
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        return 29;
    }
    else {return 28;}
}
int main() {
    int year;
    cout << "Enter a year: ";
    cin >> year;
cout << numberOfDaysInFebruary(year) << endl;
    return 0;
}//
// Created by Ilxomjon Ibroximov on 03/10/25.
//
