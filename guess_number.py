import random

print("______Please enter guess range min inteager\n")

min = ""
max = ""

while not min.isdigit():
    min = input("Enter guess range min integer: ")

while not max.isdigit():
    max = input("Enter guess range max integer: ")

min = int(min)
max = int(max)