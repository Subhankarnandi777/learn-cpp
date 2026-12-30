#include <iostream>
#include <string>
using namespace std;

class Teacher
{
 // access modifiers
private:
    double salary;

public:
        // properties
    string name;
    string dept;
    string subject;

    //non-parameterized 
    // Teacher (){
    //     dept = "computer Science";
    // }

    // parameterized
    Teacher (string name , string dept , string subject, double salary){
        this->name = name;
        this->dept = dept;
        this->subject = subject;
        this->salary = salary;
    }

    //copy constructor
    Teacher(Teacher &orgObj){
        cout << "I am custom copy constructor \n";
        this->name = orgObj.name;
        this->dept = orgObj.dept;
        this->subject = orgObj.subject;
        this->salary = orgObj.salary;
    }


    // methods / member functions
    void changeDept(string newDept)
    {
        dept = newDept;
    }

    //setter function : setter use to set the private value
    void setSalary (double s){
        salary = s;
    }

    //getter function : getter use to get the private value
    double getSalary (){
        return salary;
    }

    void getInfo(){
        cout << "name:" << name << endl;
        cout << "Subject:" << subject << endl; 
    }
};

class Student
{
public:
    string name;
    double* cgpaPtr;

    Student(string name , double cgpa){
        this->name = name;
        cgpaPtr = new double;
        *cgpaPtr = cgpa;

    }
    Student(Student &obj){
        this->name = obj.name;
        cgpaPtr = new double;
        *cgpaPtr = *obj.cgpaPtr;

    }

    //destructor
    ~Student(){
        cout << "Hi, I delete everything\n";
        delete cgpaPtr; // memory leak
    }

    void getInfo (){
        cout << "name :" << name << endl;
        cout << "cgpa:" << *cgpaPtr << endl;
    }
};


// class Account {
// private:
//     double balance;
//     string password; // data hiding
// public:
//     string accountId;
//     string username;
// };


int main()
{
    // Teacher t1("Subhankar" ,"computer Science" , "C++" , 25000); // constructor call
    // t1.getInfo();
    // t1.name = "Subhankar";
    // t1.subject = "C++";
    // t1.setSalary(25000);

    Student s1("Subhankar Nandi" ,8.36);
    // Student s2(s1);
    s1.getInfo();
    // *(s2.cgpaPtr) = 9.2;
    // s1.getInfo();

    // s2.name = "neha";
    // s2.getInfo();

    // Teacher t2(t1); // default copy constructor
    // t2.getInfo();


    // cout << t1.name << endl;
    // cout << t1.dept << endl;
    // cout << t1.getSalary() << endl;

    return 0;
}


// encapsulation is wrapping up of data & member functions in a single unit called class.It helps in data hiding.

