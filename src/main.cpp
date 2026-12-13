#include "verlet.h"
#include "headers.h"

int main(){

    double t = 0.0;
	double t_max = 20.0;
	double dt = 0.01;
	int steps = static_cast<int>(t_max/dt);


	std::ofstream out("output.dat");
	out << std::setprecision(10);
	// a list where previous interation initial values can be stored temporarily
	std::vector<object> object_storage(object_count);

    // Tässä yks loop, joka laittaa alkupaikat, nopeude, massat ja nimet inputfilestä object_storageen
    







    
	// object names for the output file
	for (object obj : object_storage){

	    out << obj.name << "\t"; 
	}

	out << "\n";



    // oisko sittenki että time loop tässä, ja ite toi verlet funktio laskee vaa kerran yhelle
    // timestepille ne uudet arvot.
    // Eli verlet ottais sisään listan (object_storage), jossa on planeettojen nykyset paikat ja nopeudet
    for (int i = 0; i <= steps; i++)
    {

        // tässä object_storagesta luettais tän hetkiset koordinaatit 
        //jokaselle kappaleelle outputfileen
	
	if (i % m == 0) {

		for (object obj : object_storage){

		    out << obj.pos.x << "\t" << obj.pos.y << "\t" << obj.pos.z << "\t";
		}
		
		out << "\n";

	}

        // verlet funktio laskisi jokaiselle kappaleelle uudet paikat ja tallentaa ne object_storageen
        verlet(object_storage);

        //lisätään kokonaisaikaan dt ja sitte loop uudestaan
        t += dt;
    }

    return 0;
}
