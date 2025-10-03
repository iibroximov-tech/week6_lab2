#include <iostream>
using namespace std;
void printMatrix(int n) {
    for (int i=1; i<=n; i++) {
        for (int j=1; j<=n; j++) {
            cout<<rand()%1001<<' ';
        }cout<<endl;
    }
}

int main() {
int n;
    cout<<"Enter the number: ";
    cin>>n;
    printMatrix(n);
    return 0;
}//
// Created by Ilxomjon Ibroximov on 03/10/25.
//
