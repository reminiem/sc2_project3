## The input file should be formatted in the following way:

First row: Value for k, every kth state of the system will be stored into the output file, int<br>
Second row: Total simulation time (in days), double<br>
Third row: Length of timestep (in days) used in the calculations for the Velocity Verlet algorithm (dt), double<br>
Fourth row: Number of objects in total, int<br>
Rest of the rows: The initial values of the objects in the system

Initial values of the objects should be given in this format (each element is separated by tabs or spaces, use "." for the decimal separator):<br>
name of the object (**needs to be unique**), initial position x, y and z components (AU), initial velocity x, y and z components (AU/day), mass of the object (solar mass * 10^(-6))

---

Example input files:

    10
    60190.0
    1.0
    9
    Sun             0.0             0.0             0.0             0.0             0.0             0.0             1000000.0
    Mercury         0.067625        0.299415        0.018252        -0.033106       0.007256        0.003631        0.166010
    Venus           -0.475646       0.537306        0.034797        -0.015227       -0.013525       0.000694        2.447838
    Earth           -0.220310       0.958293        0.000000        -0.017059       -0.003922       -0.000000       3.003490
    Mars            1.262186        -0.559676       -0.042758       0.006212        0.013998        0.000140        0.322715
    Jupiter         4.794064        1.224846        -0.112290       -0.001961       0.007678        0.000012        954.791940
    Saturn          -0.484899       9.027116        -0.137975       -0.005871       -0.000312       0.000239        285.886000
    Uranus          -18.059529      2.858590        0.244858        -0.000644       -0.004069       -0.000007       43.662440
    Neptune         21.078625       21.057684       -0.919301       -0.002238       0.002240        0.000005        51.513890
<br>

    10
    90.0
    0.01
    2
    Earth           0.0             0.0             0.0             0.0             0.0             0.0             3.003490
    Moon            0.002604        0.0             0.0             0.0             0.000590        0.0             0.0369517
