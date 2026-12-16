import numpy as np

#units                        AU        none      rad       rad           rad           M_sun * 10^-6
def ecliptic_cords(name: str, a: float, e: float, i: float, Omega: float, omega: float, m: float):

    GM_sun = (4*np.pi**2)/(365**2) #AU^3/day^2

    # coordinates for a planet when its in perihelion

    # in the planet's orbital plane
    r_p = a*(1-e) # x = r_p, y = 0, z = 0
    v_p = np.sqrt((GM_sun*(1+e))/(a*(1-e))) # x = 0, y = v_p, z = 0

    # rotate the vectors into the ecliptic frame to get the ecliptic coordinates

    # AU
    x = r_p * (np.cos(Omega) * np.cos(omega) - np.sin(Omega) * np.sin(omega) * np.cos(i))
    y = r_p * (np.sin(Omega) * np.cos(omega) + np.cos(Omega) * np.sin(omega) * np.cos(i))
    z = r_p * (np.sin(omega) * np.sin(i))

    # AU/day
    v_x = v_p * (-np.cos(Omega) * np.sin(omega) - np.sin(Omega) * np.cos(omega) * np.cos(i))
    v_y = v_p * (-np.sin(Omega) * np.sin(omega) + np.cos(Omega) * np.cos(omega) * np.cos(i))
    v_z = v_p * (np.cos(omega) * np.sin(i))

    return print(f'{name}    \t{x:.6f}\t{y:.6f}\t{z:.6f}\t{v_x:.6f}\t{v_y:.6f}\t{v_z:.6f}\t{m:.6f}')

# first row: time step, second row: total simulation time, third row: number of objects, third row: center star/object 
print("1") #days
print("150") #days (~orbital period of neptune 60190)
print("9")
print("Sun		0.0		0.0		0.0		0.0		0.0		0.0		1000000.0")

# values for orbital elements from Wikipedia; the free encyclopedia
ecliptic_cords("Mercury", 0.387098, 0.205630, 0.1222603, 0.8435351, 0.5083097, 0.16601)
ecliptic_cords("Venus", 0.723332, 0.006772, 0.0592466, 1.338318, 0.9579065, 2.4478383)
ecliptic_cords("Earth", 1, 0.0167086, 0, -0.1965352, 1.993303, 3.00348959632)
ecliptic_cords("Mars", 1.52368055, 0.0934, 0.03228859, 0.8653088, 5.000368, 0.3227151)
ecliptic_cords("Jupiter", 5.2038, 0.0489, 0.02274164, 1.753428, 4.779881, 954.79194)
ecliptic_cords("Saturn", 9.5826, 0.0565, 0.04337143, 1.983828, 5.923508, 285.8860)
ecliptic_cords("Uranus", 19.19126, 0.04717, 0.0134914, 1.291648, 1.692949, 43.66244)
ecliptic_cords("Neptune", 30.07, 0.008678, 0.03089233, 2.300047, 4.768013, 51.51389)