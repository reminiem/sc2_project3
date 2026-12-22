## Compilation:

    make
or 

    g++-16 vectors.cpp -c -o vectors.o
    g++-16 verlet.cpp -c -o verlet.o
    g++-16 solar_system.cpp -c -o solar_system.o
    g++-16 solar_system.o verlet.o vectors.o -o solar_system
