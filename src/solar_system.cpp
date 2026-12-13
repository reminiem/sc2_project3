#include "solar_system.h"

int main(){

	// Time step system for the simulation: starting tine, end time, time step and number of steps
    long double t = 0.0; //days (ois kätevä ja ymmärrettävä, kato alhaalta että voiks verletille sit syöttää tän sekunteina tolleen)
	long double t_max = 60189.54; //days (orbital period of neptune)
	double dt = 1.0;  //days
	int steps = static_cast<int>(t_max/dt);

	// Defining the input and output files
	std::ofstream out("output.dat");
	out << std::setprecision(10);

	std::ifstream in("input.dat");


	// A list where previous interation initial values can be stored temporarily
	std::vector<object> object_storage(object_count);
    

	// Read the value of m aka how many time steps between each recorded state of the system from the input file
	int m;
	in >> m;

	// Store initial values of objects from the input file into object_storage
	










	// Title line for the output file
	out << "Time [10^X s]" << "\t";

	for (object obj : object_storage) {

	    out << obj.name << "\t"; 
	}

	out << "\n";


    // Main Verlet function loop
    for (int i = 0; i <= steps; i++) {

		// Storing every mth state of the system into the output file
		if (i % m == 0) {

			out << t << "\t";

			for (object obj : object_storage) {

				out << obj.pos.x << "\t" << obj.pos.y << "\t" << obj.pos.z << "\t";
			}
			
			out << "\n";
		}

        // Calculate new values for object parameters with the Verlet function
        verlet(object_storage, dt*86400); //dt in seconds (toimiiko näin?)

        // Advance time
        t += dt;
    }

    return 0;
}
