int main(){

    double t = 0.0;
	double t_max = 20.0;
	double dt = 0.01;
	int steps = static_cast<int>(t_max/dt);


	std::ofstream out("data.dat");
	out << std::setprecision(10);
	// a list where previous interation initial values can be stored temporarily
	std::vector<object> object_storage(object_count);

    // Tässä yks loop, joka laittaa alkupaikat, nopeudet ja massat inputfilestä
    // object_storageen
    



    // oisko sittenki että time loop tässä, ja ite toi verlet funktio laskee vaa kerran yhelle
    // timestepille ne uudet arvot.
    // Eli verlet ottais sisään listan (object_storage), jossa on planeettojen nykyset paikat ja nopeudet
    for (int i = 0; i <= steps; i++)
    {

        // tässä object_storagesta luettais tän hetkiset koordinaatit 
        //jokaselle kappaleelle outputfileen

        for (object obj : object_storage){

            out << "x-coord: " << obj[0].x << "y-coord: " << obj[0].y << "z-coord: " << obj[0].z;
        }

        // verlet funktio laskisi jokaiselle kappaleelle uudet paikat ja tallentaa ne object_storageen
        verlet(object_storage);

        //lisätään kokonaisaikaan dt ja sitte loop uudestaan
        t += dt;
    }
    


    return 0;
}