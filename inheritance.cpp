#include<iostream>
#include<vector>
#include<string>
#include<sstream>
using namespace std;

// Inheritance

//  MODE OF INHERITANCE
/*
Public Mode: If we derive a subclass from a public base class.
 Then the public member of the base class will become public in the derived class 
 and protected members of the base class will become protected in the derived class.
*/
/*
Private Mode: If we derive a subclass from a Private base class. 
Then both public members and protected members of the base class will become Private 
in the derived class.
*/
/*
Protected Mode: If we derive a subclass from a Protected base class.
 Then both public members and protected members of the base class will become 
 protected in the derived class.
*/
class Base
{
    private:
        int pri_a;
        int pri_b;
    void pri_display()
    {
        cout << "Base Class _ Private Display" << endl;
    }    

    public:
        int a;
        int b;
    void display()
    {
        cout << "Base Class" << endl;
    }    
};
class Derived : public Base
{

};

class Derived_pri : private Base{
    // canot access the private member of base class
};

int main(int argc, char const *argv[])
{
    // Public Mode
    Derived d;
    d.a = 10;
    d.b = 20;
    d.display();

    // Private Mode
    //  --> Can access the Private Member of base class
    /*d.pri_a = 10;
    Derived_pri driverd_private;
    driverd_private.pri_a = 10;
    driverd_private.pri_b = 20;
    driverd_private.pri_display();
    return 0;*/
}
