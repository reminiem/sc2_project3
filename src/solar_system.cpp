#include "solar_system.h"

int main() {

	// Defining the input and output files
	std::ofstream out("output.dat");
	out << std::setprecision(10);	

	std::ifstream in("input.dat");
    

	// Read the value of m aka how many time steps between each recorded state of the system from the input file
	int m;
	in >> m;

	// Read the total simulation time from the input file
	int t_max; //days (~orbital period of neptune)
	in >> t_max;

	// Read the number of objects from the input file
	int object_count;
	in >> object_count;

	// A list where previous interation initial values can be stored temporarily
	std::vector<object> object_storage;
	object_storage.reserve(object_count); // Reserve capacity (meil ei oo tolle object structille default constructorii nii pitää tehä näin)

	// Store initial values of objects from the input file into object_storage

	for (size_t i = 0; i < object_count; i++) {		

		std::string name;
		double x, y, z, v_x, v_y, v_z, m;

		// take values and names from inputfile
		in >> name >> x >> y >> z >> v_x >> v_y >> v_z >> m;

		// make vectors from coords and velocity components
		Point3d pos(x, y, z);
    	Point3d v(v_x, v_y, v_z);

		// Store data
		object_storage.emplace_back(pos, v, m, name);
	}

	// Time step system for the simulation: starting tine, time step and number of steps
    int t = 0; //days 
	int dt = 1;  //days
	int steps = t_max/dt;


    // Main Verlet function loop
    for (int i = 0; i <= steps; i++) {

		// Storing every mth state of the system into the output file
		if (i % m == 0) {	

			out << object_count << "\nTime = " << t << "\n";

			for (object obj : object_storage) {
				
				out << obj.name << "\t" << obj.pos.x << "\t" << obj.pos.y << "\t" << obj.pos.z << "\n";
			}
			
			// out << "\n";
		}

        // Calculate new values for object parameters with the Verlet function
        verlet(object_storage, dt, object_count);

        // Advance time
        t += dt;
    }

    return 0;
}
