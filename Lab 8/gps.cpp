//
// Created by nicol on 2026-11-24.
//
#include <iostream>
#include "coord.h"
using namespace std;

int main() {
    Point3D pt1, pt2;
    get_point(pt1);
    print_point(pt1);
    get_point(pt2);
    print_point(pt2);
    cout << spatial_dist(pt1, pt2) << endl
    << plani_dist(pt1, pt2) << endl
    << height_diff(pt1, pt2) << endl
    <<azimuth(pt1, pt2) << endl;
}