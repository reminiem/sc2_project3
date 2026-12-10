#include "verlet.h"
#include "headers.h"

void verlet(double x, double y, double z, double v_x, double v_y, double v_z, double M) {

	//timestep, nää arvot ei oo vielä tähän simiin soveltuvat, kans missä yksikössä halutaan t?
	double t = 0.0;
	double t_max = 20.0;
	double dt = 0.01;
	int steps = static_cast<int>(t_max/dt);



	std::ofstream out("data.dat");
	out << std::setprecision(10);

	// a list where previous interation initial values can be stored temporarily
	std::vector<object> object_storage(object_count);


	//verlet tähän, tyyliä jotain
	for (int i = 0; i <= steps; i++) {

		out << t << "\t" << x << "\t" << y << "\t" << z << "\n";//tää tulee tarkentuu

		//implementaatio

		

		// This loop goes through all given objects and calculates the next coordinates for them
		for (int j = 0; j < object_count; j++)
		{	
			// Checks if it's the first time calculating these
			if (i == 0)
			{
				//initial vectors from given coordinates
				Point3d r_init = (x, y, z);
				Point3d v_init = (v_x, v_y, v_z);
			}
			

			//a_i initial acceleration of object 1 caused by object 2
				Point3d a_init = a_vec(r_init, M);

			
			// Loop for calculating sum of accelertaions caused by every object
			//HUOHHHHHHHHUOHOUHOHUHUHOUHOHUHUHOHUOHUOHUHOHHHH MIUAMAUIAMIAUMIAUUUU
			// :3
			for (object k : input_objects)
			{
				Point3d r_object = 
			}
			
			

			//Here starts the verlet calculations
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

			//Before next iteration, the new r_init and v_init must be memorised for next timestep
			object must_be_saved = (r_init, v_init, M);

			object_storage[j] = must_be_saved;

		}
		//add to total time
		t += dt;
	}

	out.close();
}
