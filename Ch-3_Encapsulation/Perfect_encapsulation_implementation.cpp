#include<iostream>
#include<string>
using namespace std;

class Student
{
    private:
        //Attributes
        int id;
        int age;
        string name;
        int nos;
    
        float *gpa;
        string gf; 

    //All constructors must be public
    public:

    //We cannot directly access private variables but through these functions
        void setgpa(float a)
        {
            //layer of authentication
            *this->gpa=a;
        }
        float getgpa() const
        {
            return *this->gpa;
        }
        float getage() const
        {
            return this->age;
        }

        //Parametrised constructor
        Student(int id, int age, string name, int nos, float gpa, string gf)
        {
            cout<<"Student parametrised constructor called"<<endl;
            this->id=id;
            this->age=age;
            this->name=name;
            this->nos=nos;
            this->gpa=new float(gpa);
            this->gf=gf;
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

        private: 
        void gfchat()
        {
            cout<<this->name<<" is chatting"<<endl;
        }
};

int main()
{
    Student A(1,21,"Amit",5,7.8,"Bhoomi");
    cout<<A.getgpa()<<endl;
    A.setgpa(6.7);
    cout<<A.getgpa()<<endl;
    cout<<A.getage()<<endl;
    return 0;
}