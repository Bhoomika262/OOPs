#include<iostream>
#include<string>
using namespace std;

class Student
{
    public:
        //Attributes
        int id;
        int age;
        string name;
        int nos;

        //Parametrised constructor
        Student(int id, int age, string name, int nos)
        {
            cout<<"Student parametrised constructor called"<<endl;
            this->id=id;
            this->age=age;
            this->name=name;
            this->nos=nos;
        }

        //Copy constructor
        Student(const Student &srcobj) //const is not compulsory, it is a good practice so that the original object doesn't change it's values
        //'&' - reference
        {
            cout<<"Student copy constructor called"<<endl;
            this->id=srcobj.id;
            this->age=srcobj.age;
            this->name=srcobj.name;
            this->nos=srcobj.nos;
        }

        //Behavior
        void study()
        {
            cout<< this->name <<" is studying"<<endl; //this is pointing to the object currently in use
        }

        void sleep()
        {
            cout<< this->name <<" is sleeping"<<endl;
        }

        void bunk()
        {
            cout<< this->name <<" is bunking"<<endl;
        }

        //Default destructor
        ~Student()
        {
            cout<<"Student default destructor called"<<endl;
        }
};

int main()
{
    //Stack allocation
    Student A(1, 21, "Bhoomika", 6);
    Student B(2, 21, "Amit", 6);

    cout<<A.name<<" "<<A.age<<endl;

    A.bunk();
    B.sleep();
    
    Student C=A; //Student C(A);
    cout<<C.name<<" "<<C.age<<endl;

    //Dynamic allocation or student pointer
    Student *D = new Student(1,20,"Bhoomi",7);
    cout<<D->name<<endl;
    D->study();
    delete D;
    //Destructor doesn't get called automatically in dynamic memory allocation
    return 0;
}