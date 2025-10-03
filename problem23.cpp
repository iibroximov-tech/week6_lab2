#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int rollDice() {
    return rand() % 6 + 1;
}

void playCraps() {
    srand(time(0));

    int die1 = rollDice();
    int die2 = rollDice();
    int sum = die1 + die2;

    cout << "You rolled " << die1 << " + " << die2 << " = " << sum << endl;

    if (sum == 2 || sum == 3 || sum == 12) {
        cout << "You lose" << endl;
    } else if (sum == 7 || sum == 11) {
        cout << "You win" << endl;
    } else {
        int point = sum;
        cout << "point is " << point << endl;

        while (true) {
            die1 = rollDice();
            die2 = rollDice();
            sum = die1 + die2;
            cout << "You rolled " << die1 << " + " << die2 << " = " << sum << endl;

            if (sum == 7) {
                cout << "You lose" << endl;
                break;
            } else if (sum == point) {
                cout << "You win" << endl;
                break;
            }
        }
    }
}

int main() {
    playCraps();
    return 0;
}//
// Created by Ilxomjon Ibroximov on 03/10/25.
//
