#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    int studentID;
    string course;

public:
    void setStudentInfo(int id, string c) {
        studentID = id;
        course = c;
    }

    void displayStudent() {
        cout << "Student ID: " << studentID << endl;
        cout << "Course: " << course << endl;
    }
};

class Employee {
protected:
    int employeeID;
    double salary;

public:
    void setEmployeeInfo(int id, double sal) {
        employeeID = id;
        salary = sal;
    }

    void displayEmployee() {
        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: $" << salary << endl;
    }
};

class TeachingAssistant : public Student, public Employee {
private:
    string TAName;

public:
    void setTAInfo(string name, int sid, string course, int eid, double sal) {
        TAName = name;
        setStudentInfo(sid, course);
        setEmployeeInfo(eid, sal);
    }

    void displayTA() {
        cout << "TA Name: " << TAName << endl;
        displayStudent();
        displayEmployee();
    }
};

int main() {
    TeachingAssistant ta;
    ta.setTAInfo("Ali", 0076, "icp", 5099, 1800.00);
    ta.displayTA();
    return 0;
}
