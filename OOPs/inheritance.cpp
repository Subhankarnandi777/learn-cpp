#include <iostream>
#include <string>
using namespace std;

class person {
public:
    string name;
    int age;

    // person(string name, int age) {
    //     this->name = name;
    //     this->age = age;
    //     cout << "parent constructor" << endl;
    // }
};

// Inheritance
class Student : public person {
public:
    int rollno;

    // Student(string name, int age, int rollno) : person(name, age) {
    //     this->rollno = rollno;
    // }

    // void getInfo() {
    //     cout << "name : " << name << endl;
    //     cout << "age : " << age << endl;
    //     cout << "rollno : " << rollno << endl;
    // }
};

class GradStudent : public Student {
public:
    string researchArea;
};


int main() {
    // Student s1("rahul kumar", 21, 1254);
    GradStudent s1;
    s1.name = "tony stark";
    s1.researchArea = "Quantum Physics";
    cout << s1.name << endl;
    cout << s1.researchArea << endl;

    // s1.getInfo();

    return 0;
}