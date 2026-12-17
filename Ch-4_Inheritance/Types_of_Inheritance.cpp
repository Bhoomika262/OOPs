#include<iostream>
#include<string>
using namespace std;

// Base class
class Employee {
public:
    string name;

    void employeeDetails() {
        cout << "Employee name: " << name << endl;
    }
};

// 1. Single Inheritance
class Developer : public Employee {
public:
    void coding() {
        cout << name << " is coding" << endl;
    }
};

// 2. Multilevel Inheritance
class SeniorDeveloper : public Developer {
public:
    void manageProject() {
        cout << name << " is managing a project" << endl;
    }
};

// 3. Multiple Inheritance
class Trainer {
public:
    void training() {
        cout << "Providing technical training" << endl;
    }
};

class TechnicalLead : public Employee, public Trainer {
public:
    void leadTeam() {
        cout << name << " is leading the team" << endl;
    }
};

// 4. Hierarchical Inheritance
class Manager : public Employee {
public:
    void manage() {
        cout << name << " is managing employees" << endl;
    }
};

class Designer : public Employee {
public:
    void design() {
        cout << name << " is designing" << endl;
    }
};

// 5. Hybrid Inheritance
// Combination of hierarchical and multiple inheritance
class TeamLead : public Developer, public Trainer {
public:
    void lead() {
        cout << name << " is leading the development team" << endl;
    }
};

int main() {

    // Single Inheritance
    Developer d;
    d.name = "Amit";
    d.employeeDetails();
    d.coding();

    cout << endl;

    // Multilevel Inheritance
    SeniorDeveloper s;
    s.name = "Rahul";
    s.employeeDetails();
    s.coding();
    s.manageProject();

    cout << endl;

    // Multiple Inheritance
    TechnicalLead t;
    t.name = "Priya";
    t.employeeDetails();
    t.training();
    t.leadTeam();

    cout << endl;

    // Hierarchical Inheritance
    Manager m;
    m.name = "Neha";
    m.employeeDetails();
    m.manage();

    Designer ds;
    ds.name = "Riya";
    ds.employeeDetails();
    ds.design();

    cout << endl;

    // Hybrid Inheritance
    TeamLead tl;
    tl.name = "Karan";
    tl.employeeDetails();
    tl.coding();
    tl.training();
    tl.lead();

    return 0;
}
