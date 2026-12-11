## The inputfile should be formatted followingly
First row: Value of m, aka how many time steps between each recorded state of the system<br>
Second row: The initial values of the central object
Rest of the rows: The initial values of objects orbiting the central object

Initial values of the objecs should be given in this format (each element is separated by a \<tab>):<br>
name of the object, initial x position, initial y position, initial z position, orbital speed at periapsis, mass of the object

Example:<br>
`
10<br>
"Sun"	x	y	z	v	m<br>
"Mercury"	x	y	z	v	m<br>
"Venus"	x	y	z	v	m<br>
"Earth"	x	y	z	v	m<br>
"Mars"	x	y	z	v	m<br>
"Jupiter"	x	y	z	v	m<br>
"Saturn"	x	y	z	v	m<br>
"Uranus"	x	y	z	v	m<br>
"Neptune"	x	y	z	v	m
`
