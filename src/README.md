## Compilation:

    g++-16 vector.cpp -c -o vector.o
    g++-16 verlet.cpp -c -o verlet.o
    g++-16 solar_system.cpp -c -o solar_system.o
    g++-16 solar_system.o verlet.o vector.o -o solar_system
