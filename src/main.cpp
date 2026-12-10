int main(){


    // oisko sittenki että time loop tässä, ja ite toi verlet funktio laskee vaa kerran yhelle
    // timestepille ne uudet arvot.
    // Eli verlet ottais sisään listan (object_storage), jossa on planeettojen nykyset paikat ja nopeudet
    for (int i = 0; i <= steps; i++)
    {
        
        verlet(object_storage);



    }
    


    return 0;
}