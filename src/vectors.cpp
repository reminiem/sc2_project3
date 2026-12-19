#include "solar_system.h"

// vector1 - vector2 works
Point3d operator-(Point3d a, Point3d b) {

    return Point3d(a.x - b.x, a.y - b.y, a.z - b.z);
}

// vector1 + vector2
Point3d operator+(Point3d a, Point3d b) {

    return Point3d(a.x + b.x, a.y + b.y, a.z + b.z);
}

// norm of vector
double norm(Point3d a) {
	
    return (std::sqrt(a.x*a.x + a.y*a.y + a.z*a.z));
} 

// vector multiplied by a constant
Point3d operator*(Point3d a, double kerroin) {

    return(Point3d(a.x*kerroin, a.y*kerroin, a.z*kerroin));
}


// function for calculating acceleration vector from distance vector and mass of the other object
Point3d a_vec(Point3d r_vec, double M) {

    double r = norm(r_vec);  // AU
    double gamma = (4*std::numbers::pi*std::numbers::pi)/(365*365);  //  AU^3/(M_sun * day^2)

    double a = gamma * M * std::pow(10, -6) / (r*r*r); // 1 / day^2

    Point3d a_vec = r_vec * a;

    return a_vec;
}

// Function to calculate sum vector of accelerations
Point3d a_sum(std::vector<object> storage, Point3d pos, int obj_num) {

	// Initial acceleration of object without any forces
	Point3d a_init = Point3d(0.0, 0.0, 0.0);

	// Loop for calculating sum of accelertaions caused by every object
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
