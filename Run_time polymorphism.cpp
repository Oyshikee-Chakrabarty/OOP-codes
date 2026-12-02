#include <iostream>
using namespace std;

//base cls
class Employee {
public:
    virtual void calculateSalary() {
        cout << "Calculating employee salary..." << endl;
    }
};

// derived cls 1
class FullTimeEmployee : public Employee {
public:
    void calculateSalary() override {
        cout << "Full-time Employee Salary: 50000 BDT" << endl;
    }
};

// derived cls 2
class PartTimeEmployee : public Employee {
public:
    void calculateSalary() override {
        cout << "Part-time Employee Salary: 20000 BDT" << endl;
    }
};

int main() {
    Employee *emp;//base class pointer

    FullTimeEmployee fullTime;
    PartTimeEmployee partTime;

    emp = &fullTime;
    emp->calculateSalary();

    emp = &partTime;
    emp->calculateSalary();

    return 0;
}