//
// Created by nicol on 2026-11-24.
//

#ifndef LAB_8_COORD_H
#define LAB_8_COORD_H

struct Point3D {
  int id;
  double x, y, z;
  char order;
};

void get_point(Point3D &pt);
void print_point(const Point3D &pt);
double spatial_dist(const Point3D &pt1, const Point3D &pt2);
double plani_dist(const Point3D &pt1, const Point3D &pt2);
double height_diff(const Point3D &pt1, const Point3D &pt2);
double azimuth(const Point3D &pt1, const Point3D &pt2);

#endif //LAB_8_COORD_H
