#include<iostream>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    void inputPerson() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }
   friend class Report; // friend declaration
};

class Employee : public Person {
protected:
    double salary;
public:
    void inputEmployee() {
        inputPerson();
        cout << "Enter salary: ";
        cin >> salary;
    }
   friend class Report;
};

class Manager : public Employee {
private:
    double bonus;
public:
    void inputManager() {
        inputEmployee();
        cout << "Enter bonus: ";
        cin >> bonus;
    }
    void display(){
    	cout << "\n--- Manager Report ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Salary: " << salary << endl;
        cout << "Bonus: " << bonus << endl;
	}
    friend class Report;
};
class Report {
public:
    void generateReport(Manager &m) {
        cout << "\n--- Manager Report ---" << endl;
        cout << "Name: " << m.name << endl;
        cout << "Age: " << m.age << endl;
        cout << "Salary: " << m.salary << endl;
        cout << "Bonus: " << m.bonus << endl;
    }
};

int main() {
    Manager m;
    m.inputManager();

    Report r;
    r.generateReport(m);

    return 0;
}

