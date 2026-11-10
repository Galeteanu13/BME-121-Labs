//
// Created by nicol on 2026-11-10.
//
#include<iostream>
#include <math.h>
using namespace std;

void enter_sides(double &a, double &b, double &c) {
    cin>>a>>b>>c;
}
bool check_sides(double a, double b, double c) {
    return a>0 && b>0 && c>0 && a+b>c && b+c>a && a+c>b;
}
double calculate_angle(double a, double b, double c) {
    return 180*acos((a*a + b*b - c*c)/(2*a*b))/M_PI;
}

int main() {
    double a;
    double b;
    double c;

    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(2);

    enter_sides(a,b,c);
    if (!check_sides(a,b,c) || cin.fail()) {
        return 1;
    }
    cout<<calculate_angle(a,b,c);
}