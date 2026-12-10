#include <cmath>
#include <fstream>
#include <iomanip>

void verlet(double x, double y, double z, double v_x, double v_y, double v_z, double m);

//hectooooor
struct Point3d{
    double x, y, z;
    Point3d();
    Point3d(double x, double y, double z);
}

//This for creating a 3d vector
Point3d::Point3d(double x, double y, double z)
    :   x(x), y(y), z(z) {}


// vector1 - vector2 works
Point3d operator-(Point3d a, Point3d b);



// vector1 + vector2
Point3d operator+(Point3d a, Point3d b);

// norm of vector
Point3d norm(Point3d a);

// vector multiplied by a constant
Point3d operator*(Point3d a, double kerroin);


// This is a new data structure of storing info about planets/objects, (acceleration, velocity, mass)
struct object{
    Point3d a, v;
    double M;
    object();
    object(Point3d a, Point3d v, double M)
}


// function for calculating acceleration vector from distance vector and mass of the other object

Point3d a_vec(Point3d r_vec, double M);