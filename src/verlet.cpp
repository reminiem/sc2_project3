#include "verlet.h"

void verlet(double x, double y, double z, double v_x, double v_y, double v_z, double m) {

	//timestep, nää arvot ei oo vielä tähän simiin soveltuvat, kans missä yksikössä halutaan t?
	double t = 0.0;
	double t_max = 20.0;
	double dt = 0.01;
	int steps = static_cast<int>(t_max/dt);

	std::ofstream out("data.dat");
	out << std::setprecision(10);

	//verlet tähän, tyyliä jotain
	for (int i = 0; i <= steps; i++) {

		out << t << "\t" << x << "\t" << y << "\t" << z << "\n";//tää tulee tarkentuu

		//implementaatio





		
		t += dt;
	}

	out.close();
}
