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

        //Default constructor
        Student()
        {
            cout<<"Student default constructor called"<<endl;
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
    Student A;
    A.id=1;
    A.age=21;
    A.name="Bhoomika";
    A.nos=6;
    A.study();

    Student B;
    B.id=2;
    B.age=21;
    B.name="Amit";
    B.nos=6;
    B.bunk();
    
    return 0;
}