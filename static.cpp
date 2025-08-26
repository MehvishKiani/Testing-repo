// --> Static data Members of class
// Common memory block for all class objects
// Define outside the class
// Defined by one object can be used by another object

// --> Static Member Functions
#include<iostream>
#include<vector>
#include<string>
#include<sstream>
using namespace std;

class myClass{
    private:
        static int static_data;

    public:
       int a;
       int b;
       static int c;
    
    static int get_static_funtion()
    {
        return static_data;
    }

       void display()
       {
            cout << "Static Data Member" << c;
       }
};

int myClass :: c = 0;
int myClass :: static_data = 20;

int main()
{
    // Demonstration of Static data member used by one oject can accessed by another
   /* myClass obj; // 1st Object
    obj.c = 10;

    myClass obj2; // 2nd object
    obj2.display();   */

    cout << "Static member function " << myClass::get_static_funtion();

    return 0;
}