// Ability of massage to be represent in many forms
// Compile time polymorphism --> Function Overloading and Operator overloding
// Runtime polymorphism --> Function overriding and Virtual function

#include<iostream>
#include<vector>
#include<string>
#include<sstream>
using namespace std;

class test{
    public:
        int a;
        int b;
    test(int a , int b)
    {
        this->a = a;
        this->b = b;
    }
};

class polymorphism{
    public:
        // Function Overloading
        void show(int a){
            cout<<"show(int a) : "<<a<<endl;
        }
        void show(int a , int b){
            cout << "show(int a , int b) : " << a << " " << b << endl;
        }
        void show(test obj){
            cout << "show(test obj) : " << obj.a << " " << obj.b << endl;
        }
        /*
        ---> In these case function ovrloading is not allowed
        int sum()
        {
            cout << "Int return";
        }
        float sum()
        {
            cout << "Float return";
        }
        char sum()
        {
            cout << "Char return";
        }
        
       void fun(){cout << "Function";}
       static void fun() {cout << "This is not allowed in function overloading";}
       */
};

int main(int argc, char const *argv[])
{
    polymorphism obj;
    obj.show(10);
    obj.show(10,20);
    obj.show(test(10,20));
    /* code */
    return 0;
}
