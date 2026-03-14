#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) {
        name = n;
        age = a;
    }
};

class Employee : public Person {
protected:
    int employeeID;
    string department;

public:
    Employee(string n, int a, int id, string dept) : Person(n, a) {
        employeeID = id;
        department = dept;
    }

    void displayEmployee() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Department: " << department << endl;
    }
};

class Manager : public Employee {
private:
    int teamSize;

public:
    Manager(string n, int a, int id, string dept, int ts) : Employee(n, a, id, dept) {
        teamSize = ts;
    }

    void displayManager() {
        displayEmployee();
        cout << "Team Size: " << teamSize << endl;
    }
};

int main() {
    Manager m("Sara", 38, 3301, "Engineering", 12);
    m.displayManager();
    return 0;
}
