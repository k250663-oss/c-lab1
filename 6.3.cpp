#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void setPerson(string n, int a) {
        name = n;
        age = a;
    }

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : virtual public Person {
protected:
    int studentID;

public:
    void setStudentID(int id) {
        studentID = id;
    }

    void displayStudent() {
        displayPerson();
        cout << "Student ID: " << studentID << endl;
    }
};

class Employee : virtual public Person {
protected:
    int employeeID;

public:
    void setEmployeeID(int id) {
        employeeID = id;
    }

    void displayEmployee() {
        displayPerson();
        cout << "Employee ID: " << employeeID << endl;
    }
};

class TeachingAssistant : public Student, public Employee {
private:
    string subject;

public:
    void setSubject(string s) {
        subject = s;
    }

    void displayTA() {
        displayPerson();
        cout << "Student ID: " << studentID << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    TeachingAssistant ta;
    ta.setPerson("Zara", 23);
    ta.setStudentID(2201);
    ta.setEmployeeID(8801);
    ta.setSubject("ew");
    ta.displayTA();
    return 0;
}
