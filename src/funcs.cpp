#include <cmath>
#include "headers.h"






// vector1 - vector2 works
Point3d operator-(Point3d a, Point3d b){
    return Point3d(a.x - b.x, a.y - b.y, a.z, a.z);
}
// vector1 + vector2
Point3d operator+(Point3d a, Point3d b){
    return Point3d(a.x + b.x, a.y + b.y, a.z + a.z);
}
// norm of vector
Point3d norm(Point3d a){
    return(std::sqrt(a.x*a.x + a.y*a.y + a.z*a.z));
} 

// vector multiplied by a constant
Point3d operator*(Point3d a, double kerroin){
    return(Point3d(a.x*kerroin, a.y*kerroin, a.z*kerroin));
}




// function for calculating acceleration vector from distance vector and mass of the other object

Point3d a_vec(Point3d r_vec, double M){

    double r = norm(r_vec);  // meters
    double gamma = 6.6743 * std::pow(10, -11);  //  N m^2 / kg^2

    double a = gamma * M / (r*r*r); // 1 / s^2

    Point3d a_vec = r_vec * a;

    return a_vec;
}






// ratanopeuden komponentit
//double v_comp(double v, ){}



