#include "solar_system.h"

// selitä remille &, käytännössä sen sijaan että lois kopion storagesta, ottaa suoraan muistipaikan
void verlet(std::vector<object>& storage, double dt, int object_count) {


	// This loop goes through all given objects and calculates the next coordinates for them
	for (int obj_num = 0; obj_num < object_count; obj_num++) {	
		
		// The verlet function takes object_storage as intake, initial conditions from there
		Point3d pos_init = storage[obj_num].pos;
		Point3d v_init   = storage[obj_num].v;
		double  m        = storage[obj_num].m; 


		// Calculate initial acceleration
		Point3d a_init = a_sum(storage, pos_init, obj_num); 
		

		// The velocity Verlet algorithm calculations

		// pos_i+1
		Point3d pos_next = pos_init + v_init * dt + a_init * (0.5*dt*dt);


		// a_i+1
		Point3d a_next = a_sum(storage, pos_next, obj_num); 


		// v_i+1
		Point3d v_next = v_init + (a_init + a_next) * (0.5*dt);


		// Before next iteration, the new position and velocity vectors must be saved.
		storage[obj_num].pos = pos_next;
		storage[obj_num].v   = v_next;
	}
}
