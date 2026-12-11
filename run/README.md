## The input file should be formatted in the following way:

First row: Value of m, aka how many time steps between each recorded state of the system<br>
Second row: The initial values of the central object<br>
Rest of the rows: The initial values of objects orbiting the central object

Initial values of the objects should be given in this format (each element is separated by tabs or spaces):<br>
name of the object, initial x position, initial y position, initial z position, orbital speed at periapsis, mass of the object

---

Example:<br>

    10
    "Sun"	        x	y	z	v	m  
    "Mercury"	x	y	z	v	m  
    "Venus"	        x	y	z	v	m  
    "Earth"	        x	y	z	v	m  
    "Mars"	        x	y	z	v	m  
    "Jupiter"	x	y	z	v	m  
    "Saturn"	x	y	z	v	m  
    "Uranus"	x	y	z	v	m  
    "Neptune"	x	y	z	v	m  

