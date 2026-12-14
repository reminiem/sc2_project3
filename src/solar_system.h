#pragma once 
#include <cmath>
#include <fstream>
#include <iomanip>
#include <string>

// Data structure for storing 3D vector components
struct Point3d {

    double x, y, z;
    Point3d();
    Point3d(double x, double y, double z);
}


// This for creating a 3D vector
Point3d::Point3d(double x, double y, double z)
    :   x(x), y(y), z(z) {}


// vector1 - vector2 
Point3d operator-(Point3d a, Point3d b);

// vector1 + vector2
Point3d operator+(Point3d a, Point3d b);

// norm of vector
Point3d norm(Point3d a);

// vector multiplied by a constant
Point3d operator*(Point3d a, double kerroin);


// This is a new data structure of storing info about planets/objects, (position, velocity, mass, name)
struct object {

    Point3d pos, v;
    double m;
    string name;
    object();
    object(Point3d pos, Point3d v, double m, std::string name);
}


// The velocity Verlet algorithm
void verlet(std::vector<object> storage, double dt);


// Function for calculating acceleration vector from distance vector and mass of the opposing object
Point3d a_vec(Point3d r_vec, double M);

// Function for calculating acceleration sum vector
Point3d a_sum(std::vector<object> storage, Point3d pos, int obj_num);