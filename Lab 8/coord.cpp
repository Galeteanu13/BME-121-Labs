//
// Created by nicol on 2026-11-24.
//
#include "coord.h"
#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>
using namespace std;

void get_point(Point3D &pt) {
    do {

     cout << "Enter id:"<<endl;
     cin >> pt.id;
     cout<< "You entered: "<<pt.id<<endl;
     cout << "Enter x:"<<endl;
     cin >> pt.x;
     cout<< "You entered: "<<pt.x<<endl;
     cout << "Enter y:"<<endl;
     cin >> pt.y;
     cout<< "You entered: "<<pt.y<<endl;
     cout << "Enter z:"<<endl;
     cin >> pt.z;
     cout<< "You entered: "<<pt.z<<endl;
     cout << "Enter order: "<<endl;
     cin >> pt.order;
     cout<< "You entered: "<<pt.order<<endl;
    if (cin.fail()) {
        cout<<"BAD INPUT"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    }while (cin.fail());
}

void print_point(const Point3D &pt) {
    cout<<
"Point ID:  " << setw(15) << pt.id << endl<<
"X Coordinate: "<< setw(12) <<pt.x << endl<<
"Y Coordinate: "<< setw(12) <<pt.y << endl<<
"Z Coordinate: "<< setw(12) <<pt.z << endl<<
"Classification: " << setw(10) << pt.order << endl;
}

double spatial_dist(const Point3D &pt1, const Point3D &pt2) {
    return sqrt(
    (pt1.x - pt2.x)*(pt1.x - pt2.x)+(pt1.y - pt2.y)*(pt1.y - pt2.y)+(pt1.z - pt2.z)*(pt1.z - pt2.z)
    );
}

double plani_dist(const Point3D &pt1, const Point3D &pt2) {
    return sqrt(
        (pt1.x - pt2.x)*(pt1.x - pt2.x) + (pt1.y - pt2.y)*(pt1.y - pt2.y)
    );
}

double height_diff(const Point3D &pt1, const Point3D &pt2) {
    return pt2.z - pt1.z;
}

double azimuth(const Point3D &pt1, const Point3D &pt2) {
    return atan2((pt2.y-pt1.y),(pt2.x-pt1.x)) * 180/M_PI;
}
