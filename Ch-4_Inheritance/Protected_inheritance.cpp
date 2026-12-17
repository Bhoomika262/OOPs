#include<iostream>
#include<string>
using namespace std;

class Vehicle
{
    protected:
    string name;

    public: 
    string model;
    int noOfTyres;

    string getName()
    {
        return this->name;
    }

    Vehicle(string _name, string _model, int _noOfTyres)
    {
        cout<<"I am inside vehicle ctor"<<endl;
        this->name=_name;
        this->model=_model;
        this->noOfTyres=_noOfTyres;

    }
    public:
        void start_engine()
        {
            cout<<name<<"'s engine is starting"<<endl;
        }
        void stop_engine()
        {
            cout<<name<<"'s engine is stopping"<<endl;
        }
};

class Car : public Vehicle
{
    public:
    int noOfDoors;
    string transmissionType;

    Car(string _name, string _model, int _noOfTyres, int _noOfDoors, string _transmissionType): Vehicle(_name,_model,_noOfTyres)
    {
        cout<<"I am inside car ctor"<<endl;
        this->noOfDoors= _noOfDoors;
        this->transmissionType=_transmissionType;
    }

    void start_ac()
    {
        cout<<name<<"'s AC has started"<<endl;
    }
};

int main()
{
    Car A("Maruti 800","LXI", 4, 4, "Manual");
    A.start_engine();
    A.start_ac();
    A.stop_engine();
    // cout<<A.name;
    // Vehicle V("Maruti 800", "LXI", 4);
    // cout<<V.name;

    return 0;
}