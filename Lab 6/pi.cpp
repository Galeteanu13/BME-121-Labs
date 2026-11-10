//
// Created by nicol on 2026-11-03.
//
#include <iostream>
#include <cmath>
#include <limits>
using namespace std;


int main() {
    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(12);

    double sum = 0;
    double old = 10;
    int counter = 0;
    double tolerance = 0;

    do {
        tolerance = 0;
        cout<<"Enter a tolerance: ";
        cin>>tolerance;
        if (cin.fail() || tolerance >= 0.1 || tolerance <= 0) {
            cout<<"Input error"<<endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }while (cin.fail() || tolerance >= 0.1 || tolerance <= 0);

    while(fabs(old-sum) > tolerance) {
        double add = 4/(2*static_cast<double>(counter) + 1);
        old = sum;
        if(counter % 2 != 0) {
            add *= -1;
        }
        sum += add;
        counter++;
        cout << counter-1 << "\t\t" << sum << '\n';
    }
}