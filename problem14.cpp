#include <iostream>
#include <__chrono/year.h>
using namespace std;
double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    return investmentAmount * pow(1 + monthlyInterestRate,years*12);
};
int main() {
    double investmentAmount, monthlyInterestRate;
    cout<<"Enter investment amount: ";
    cin>>investmentAmount;
    cout<<"Enter monthly interest rate: ";
    cin>>monthlyInterestRate;
    for (int year=1; year<=30; year++){
        double futurevalue=futureInvestmentValue(investmentAmount, monthlyInterestRate, year);
    cout<<year<<"\t"<<futurevalue<<endl;
}
    return 0;
}//
// Created by Ilxomjon Ibroximov on 03/10/25.
//
