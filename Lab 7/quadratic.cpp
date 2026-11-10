//
// Created by nicol on 2026-11-10.
//
#include <cmath>
#include <iostream>
#include <math.h>
using namespace std;

static void enter_data(double &a, double &b, double &c);
void quadratic(double a, double b, double c,
double &first_real, double &first_imag,
double &second_real, double &second_imag);
void display_results(double first_real, double first_imag,
double second_real, double second_imag);


int main () {
    double a;
    double b;
    double c;
    double first_real = 0;
    double first_imag = 0;
    double second_real = 0;
    double second_imag = 0;
    enter_data(a,b,c);

    quadratic(a, b, c, first_real,first_imag,second_real,second_imag);
    display_results(first_real,first_imag,second_real,second_imag);
}

void enter_data(double &a, double &b, double &c) {
    cout << "Enter the value for a: ";
    cin >> a;
    cout << " a = " << a << endl << endl;
    cout << "Enter the value for b: ";
    cin >> b;
    cout << " b = " << b << endl << endl;
    cout << "Enter the value for c: ";
    cin >> c;
    cout << " c = " << c << endl << endl;
}

void quadratic(double a, double b, double c, double &first_real, double &first_imag,double &second_real, double &second_imag){
    double dis = b*b - 4*a*c;
    if (dis < 0) {
        first_real = -b/(2*a);
        second_real = -b/(2*a);
        first_imag = sqrt(-dis)/(2*a);
        second_imag = -sqrt(-dis)/(2*a);
    }else {
        first_real = (-b + sqrt(dis))/(2*a);
        second_real = (-b - sqrt(dis))/(2*a);
    }
}

void display_results(double first_real, double first_imag,double second_real, double second_imag) {
    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(4);
    if (first_imag != 0) {
        cout.setf(ios::showpos);
        cout << "The roots of the equation are " << first_real << first_imag
        << "j and " << second_real << second_imag << "j." << endl
        << endl;
    }else {
        cout << "The roots of the equation are " << first_real << " and "
        << second_real << "." << endl
        << endl;
    }
}