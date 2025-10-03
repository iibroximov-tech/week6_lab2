#include <iostream>
#include <ctime>
using namespace std;

int main() {
    time_t now = time(0);
    tm *ltm = localtime(&now);

    char buffer[80];
    strftime(buffer, 80, "Current date and time is %B %d, %Y %H:%M:%S", ltm);
    cout << buffer << endl;

    return 0;
}//
// Created by Ilxomjon Ibroximov on 03/10/25.
//
