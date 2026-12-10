#include "verlet.h"

void verlet(double x, double y, double z, double v_x, double v_y, double v_z, double M) {

	//timestep, nää arvot ei oo vielä tähän simiin soveltuvat, kans missä yksikössä halutaan t?
	double t = 0.0;
	double t_max = 20.0;
	double dt = 0.01;
	int steps = static_cast<int>(t_max/dt);

	//initial vectors from given coordinates
	Point3d r_init = (x, y, z);
    Point3d v_init = (v_x, v_y, v_z);


	std::ofstream out("data.dat");
	out << std::setprecision(10);

	//verlet tähän, tyyliä jotain
	for (int i = 0; i <= steps; i++) {

		out << t << "\t" << x << "\t" << y << "\t" << z << "\n";//tää tulee tarkentuu

		//implementaatio

		
		//a_i initial acceleration of object 1 caused by object 2
		Point3d a_init = a_vec(r_init, M);


		//r_i+1
		Point3d r_next = r_init + v_init * dt + a_init * (0.5*dt*dt);
		

		//a_i+1
		Point3d a_next = a_vec(r_next, M);

		//v_i+1
		Point3d v_next = v_init + (a_init + a_next) * (0.5*dt);


		//sitte tässä vaiheessa r_ next talteen tiedostoon

		out << jotaijotaijotai 

		// Define initial coords and velocity for next loop
		Point3d r_init = r_next;
		Point3d v_init = v_next;

		//add to total time
		t += dt;
	}

	out.close();
}
