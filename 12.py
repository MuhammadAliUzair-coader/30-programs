# Program to find the volume of a cylinder using a constant

PI = 3.1417   # constant value of pi (treated as constant in Python)

r = float(input("Enter radius of cylinder: "))
h = float(input("Enter height of cylinder: "))

volume = PI * r * r * h   # Volume = π * r² * h

print("Volume of the cylinder =", volume)
