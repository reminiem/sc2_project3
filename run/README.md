	## The input file should be formatted in the following way:

First row: Value of m aka how many time steps (in days) between each recorded state of the system<br>
Second row: Number of objects in total
Rest of the rows: The initial values of the objects in the system

Initial values of the objects should be given in this format (each element is separated by tabs or spaces):<br>
name of the object (**needs to be unique**), initial position x, y and z components, orbital speed at periapsis x, y and z components, mass of the object

---

Example:<br>
    10 
    9 
    "Sun"       x    y    z    v_x    v_y    v_z    m  
    "Mercury"   x    y    z    v_x    v_y    v_z    m  
    "Venus"     x    y    z    v_x    v_y    v_z    m  
    "Earth"     x    y    z    v_x    v_y    v_z    m  
    "Mars"      x    y    z    v_x    v_y    v_z    m   
    "Jupiter"   x    y    z    v_x    v_y    v_z    m  
    "Saturn"    x    y    z    v_x    v_y    v_z    m  
    "Uranus"    x    y    z    v_x    v_y    v_z    m  
    "Neptune"   x    y    z    v_x    v_y    v_z    m  

