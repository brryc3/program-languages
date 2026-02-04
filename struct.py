#!/usr/bin/env python3

class Student:
    def __init__(self, name, age, gpa, grade_level):
        self.name = name
        self.age = age
        self.gpa = gpa
        self.grade_level = grade_level

students = [
    Student("Bryce", 22, 3.2, "Senior"),
    Student("Kenneth", 20, 3.14, "Junior")
]

for s in students:
    print(s.name, s.age, s.gpa, s.grade_level)
