#include "solar_system.h"

// vector1 - vector2 works
Point3d operator-(Point3d a, Point3d b) {
    return Point3d(a.x - b.x, a.y - b.y, a.z, a.z);
}
// vector1 + vector2
Point3d operator+(Point3d a, Point3d b) {
    return Point3d(a.x + b.x, a.y + b.y, a.z + a.z);
}
// norm of vector
Point3d norm(Point3d a) {
    return(std::sqrt(a.x*a.x + a.y*a.y + a.z*a.z));
} 

// vector multiplied by a constant
Point3d operator*(Point3d a, double kerroin) {
    return(Point3d(a.x*kerroin, a.y*kerroin, a.z*kerroin));
}


// function for calculating acceleration vector from distance vector and mass of the other object
Point3d a_vec(Point3d r_vec, double M) {

    double r = norm(r_vec);  // meters
    double gamma = 6.6743 * std::pow(10, -11);  //  N m^2 / kg^2

    double a = gamma * M / (r*r*r); // 1 / s^2

    Point3d a_vec = r_vec * a;

    return a_vec;
}

// Function to calculate sum vector of accelerations
Point3d a_sum(std::vector<object> storage, Point3d pos, int obj_num){
// Initial acceleration of object without any forces
		Point3d a_init = (0, 0, 0);

		// Loop for calculating sum of accelertaions caused by every object
		//HUOHHHHHHHHUOHOUHOHUHUHOUHOHUHUHOHUOHUOHUHOHHHH MIUAMAUIAMIAUMIAUUUU
		//:3
		for (object opp : storage) {	
			// Skips the object itself, we want only other objects that affect this one
			if (opp.name == storage[obj_num].name) {
				continue;
			}
			
			// Distance vector to opponent and mass of opponent
			Point3d r_vec = opp.pos - pos;
			double M = opp.m;
			// Acceleration caused by opponent
			Point3d a_vec_opp = a_vec(r_vec, M); 
			// Sums opponent acceleration to the total
			a_init = a_init + a_vec_opp;
			// Loop goes again through all objects in the object_storage until a_init contains the sum of acceleration
		}
        return a_init;
    }