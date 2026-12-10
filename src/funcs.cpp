#include <cmath>


//hectooooor
struct Point3d{
    double x, y, z;
    Point3d();
    Point3d(double x, double y, double z);
}



Point3d::Point3d(double x, double y, double z)
    :   x(x), y(y), z(z) {}


Point3d operator-(Point3d a, Point3d b){
    return Point3d(a.x - b.x, a.y - b.y, a.z, a.z);
}

Point3d operator+(Point3d a, Point3d b){
    return Point3d(a.x + b.x, a.y + b.y, a.z + a.z);
}

Point3d norm(Point3d a){
    return(std::sqrt(a.x*a.x + a.y*a.y + a.z*a.z));
} 

Point3d operator*(Point3d a, double kerroin){
    return(Point3d(a.x*kerroin, a.y*kerroin, a.z*kerroin));
}



// Anna r muodossa Wikipedia-arvo * 10^-11
/*
double r_calc(double x, double y, double z){

    double r = std::sqrt(x*x + y*y + z*z);

    return r;
}
*/


// Anna massa muodossa Wikipedia-arvo * 10^-26 tai 
// r vektori ja voiman aiheuttava massa


Point3d a_vec(Point3d r_vec, double M){

    double r = norm(r);  // meters
    double gamma = 6.6743;  // * std::pow(10, -11) N m^2 / kg^2

    double a = gamma * M * std::pow(10,-7) / (r*r*r); // 1 / s^2

    Point3d a_vec = r_vec * a;

    return a_vec;
}



/* a_x ei salee tarttee näitä jos tehään tol vektorilla a_vec
double a_x(double x, double y, double z, double M){

    double a = a_calc(x, y, z, M);
    double r = r_calc(x, y, z);
    double a_x = a * x / r;

    return a_x;
}

// a_y
double a_y(double x, double y, double z, double M){

    double a = a_calc(x, y, z, M);
    double r = r_calc(x, y, z);
    double a_y = a * y / r;

    return a_y;
}

// a_z
double a_z(double x, double y, double z, double M){

    double a = a_calc(x, y, z, M);
    double r = r_calc(x, y, z);
    double a_z = a * z / r;

    return a_z;
}

*/







// ratanopeuden komponentit
//double v_comp(double v, ){}



