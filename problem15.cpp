#include <iostream>
using namespace std;
void printASCII(char ch1, char ch2, int numberPerLine) {
    int c=0;
    for (char ch=ch1; ch<=ch2; ch++) {
        cout<<(int)ch<<" ";
        c++;
        if (c%numberPerLine == 0) {
            cout<<endl;
        }
    }
}
int main() {
printASCII('a','m',6);
    return 0;
}//
// Created by Ilxomjon Ibroximov on 03/10/25.
//
