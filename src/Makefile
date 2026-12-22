solar_system: solar_system.o verlet.o vectors.o
	g++-16 solar_system.o verlet.o vectors.o -o solar_system

solar_system.o: solar_system.cpp
	g++-16 solar_system.cpp -c -o solar_system.o

verlet.o: verlet.cpp
	g++-16 verlet.cpp -c -o verlet.o

vectors.o: vectors.cpp
	g++-16 vectors.cpp -c -o vectors.o

clean:
	rm -f solar_system.o verlet.o vectors.o solar_system