// mini assignment code 

#include<iostream>
#include<fstream>
using namespace std;

class Employee {
protected:
    int id;
    string name;
public:
    void getData() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
    }

    virtual float calculateSalary() = 0;   

    virtual void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }

    void saveToFile(float salary) {
        ofstream file("payroll.txt", ios::app);
        file << id << " " << name << " " << salary << endl;
        file.close();
    }
};

class FullTimeEmployee : public Employee {
    float basic, allowance, tax;
public:
    void getSalaryData() {
        cout << "Enter Basic Salary: ";
        cin >> basic;
        cout << "Enter Allowance: ";
        cin >> allowance;
        cout << "Enter Tax: ";
        cin >> tax;
    }

    float calculateSalary() {
        return basic + allowance - tax;
    }

    void display() {
        Employee::display();
        cout << "Type: Full Time" << endl;
    }
};

class PartTimeEmployee : public Employee {
    int hours;
    float rate;
public:
    void getSalaryData() {
        cout << "Enter Hours Worked: ";
        cin >> hours;
        cout << "Enter Rate per Hour: ";
        cin >> rate;
    }

    float calculateSalary() {
        return hours * rate;
    }

    void display() {
        Employee::display();
        cout << "Type: Part Time" << endl;
    }
};

int main() {
    int choice;
    Employee *e;
    float salary;

    cout << "1. Full Time Employee\n2. Part Time Employee\n";
    cout << "Enter choice: ";
    cin >> choice;

    if(choice == 1)
        e = new FullTimeEmployee();
    else
        e = new PartTimeEmployee();

    e->getData();

    if(choice == 1)
        ((FullTimeEmployee*)e)->getSalaryData();
    else
        ((PartTimeEmployee*)e)->getSalaryData();

    salary = e->calculateSalary();

    cout << "\n------ PAY SLIP ------\n";
    e->display();
    cout << "Net Salary: " << salary << endl;

    e->saveToFile(salary);

    cout << "\nRecord saved in file!\n";

    return 0;
}
