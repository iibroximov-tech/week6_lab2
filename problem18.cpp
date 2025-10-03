#include <iostream>
#include <cmath>
using namespace std;
double pi=3.1415;
double e=2.7182;

double seriesA(int n) {
    double sum=0;
    for (int i=1; i<=n; i++) {
        sum+=pi*pow(2,-i);
    }
    return sum;
}

double seriesB(int n) {
    double product=1;
    for (int i=1; i<=n; i++) {
        product*=(pi/2)*pow(i,e);
    }return product;
}

double seriesC(int n) {
    double sum=0;
    for (int i=1; i<=n; i++) {
        double term=pow(-2,i)/(2*pi+1);
        sum+=term;
    }
}

double seriesD(int n) {
    double sum=0;
    for (int i=1; i<=n; i++) {
        sqrt(sum+=2*i*pi/pow(e,i));
    } return sum;
}



int main() {
int n;
    cout<<"Enter the number of terms: ";
    cin>>n;

    cout<<"SeiesA: "<<seriesA(n)<<endl;
    cout<<"SeiesB: "<<seriesB(n)<<endl;
    cout<<"SeiesC: "<<seriesC(n)<<endl;
    cout<<"SeiesD: "<<seriesD(n)<<endl;


    return 0;
}//
// Created by Ilxomjon Ibroximov on 03/10/25.
//
