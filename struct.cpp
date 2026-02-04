#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int age;
    float gpa;
    string gradeLevel;
};

int main() {
    Student students[2];

    students[0] = {"Bryce", 22, 3.2, "Senior"};
    students[1] = {"Kenneth", 20, 3.14, "Junior"};

    for (int i = 0; i < 2; i++) {
        cout << "Name: " << students[i].name << endl;
        cout << "Age: " << students[i].age << endl;
        cout << "GPA: " << students[i].gpa << endl;
        cout << "Grade Level: " << students[i].gradeLevel << endl;
        cout << "------------------" << endl;
    }

    return 0;
}
