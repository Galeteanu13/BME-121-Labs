//
// Created by nicol on 2026-11-10.
//
#include <cmath>
#include <iomanip>
#include<iostream>
using namespace std;

double f(double theta, double rhs) {
    theta = theta * M_PI / 180;
    return tan(theta) - sin(theta) - rhs;
}
double bisection(double lo, double hi, double rhs, double tol) {
    double mid = (lo + hi) / 2;

    while (fabs(f(mid, rhs))>=tol && fabs(hi-lo)>=1e-12) {
        mid = (lo + hi) / 2;
        if (f(mid, rhs)*f(lo, rhs)>=0) {
            lo = mid;
        }else {
            hi = mid;
        }
    }

    return mid;
}

int main() {
    double rhs = 0;
    double lo = 0;
    double hi = 0;
    float tol = 0;

    cin>>rhs>>lo>>hi>>tol;
    if (cin.fail() || f(lo, rhs)*f(hi, rhs) > 0 || !(lo >= 0 && hi > lo && hi < 90) || 1e-15 > tol || 1e-6 <tol) {
        cout<<"Bad input"<<endl;
        return 1;
    }
    cout<<endl<<fixed << setprecision(10)<< bisection(lo, hi, rhs, tol) << endl<<scientific << setprecision(12)<<f(bisection(lo, hi, rhs, tol), rhs)<<endl;

}
