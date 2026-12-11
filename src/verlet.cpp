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


	//verlet tähän, tyyliä jotain
	for (int i = 0; i <= steps; i++) {

		out << t << "\t" << x << "\t" << y << "\t" << z << "\n";//tää tulee tarkentuu

		//implementaatio

		

		// This loop goes through all given objects and calculates the next coordinates for them
		// Eli tästä alkais oikeesti verlet fuction
		for (int obj_num = 0; obj_num < object_count; obj_num++)
		{	
			
			// Verlet function takes object_storage as intake, initial conditions from there
			Point3d pos_init = storage[obj_num].pos;
			Point3d v_init   = storage[obj_num].v;
			double  m        = storage[obj_num].m; 

			// initial acceleration of object without any forces
				Point3d a_init = (0, 0, 0);

			
			// Loop for calculating sum of accelertaions caused by every object
			//HUOHHHHHHHHUOHOUHOHUHUHOUHOHUHUHOHUOHUOHUHOHHHH MIUAMAUIAMIAUMIAUUUU
			// :3
			for (object opp : storage)
			{	
				// Skips the object itself, we want only other objects that affect this one
				if (opp == storage[obj_num])
				{
					continue;
				}
				
				// distance vector to opponent and mass of opponent
				Point3d r_vec = opp.pos - pos_init;
				double M = opp.m;
				//acceleration caused by opponent
				Point3d a_vec_opp = a_vec(r_vec, M);
				// sums opponent acceleration to the total
				Point3d a_init = a_init + a_vec_opp;
				//Loop goes again through all objects in the object_storage
			}
			

			//Here starts the verlet calculations
			//pos_i+1
			Point3d pos_next = pos_init + v_init * dt + a_init * (0.5*dt*dt);
			

			//a_i+1
			Point3d a_next = a_vec(pos_next, M);

			//v_i+1
			Point3d v_next = v_init + (a_init + a_next) * (0.5*dt);



			// Define initial coords and velocity for next loop
			Point3d pos_init = pos_next;
			Point3d v_init = v_next;

			//Before next iteration, the new r_init and v_init must be memorised for next timestep
			object must_be_saved = (pos_init, v_init, m);
			storage[obj_num] = must_be_saved;

		}
		//add to total time
		t += dt;
	}

	out.close();
}
