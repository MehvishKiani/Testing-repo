#include<iostream>
#include<vector>
#include<string>
#include<sstream>
using namespace std;

class A{
    public:
        virtual void show()
        {
            cout<<"A - Virtual Function"<<endl;
        }
        int sum(int a , int b)
        {
            cout << a +b << endl;
        }
        int get(int a)
        {
            cout << "Base - Class" << endl;
            return a;
        }
};

class B : public A{
    public: 
    // A::sum;
    // A::get;
    void show()
    {
        cout<<"B - Non Virtual Function"<<endl;
    }
        int sum(int a , int b , int c)
        {
            cout << a + b + c << endl;
        }
        double get(double a)
        {
            cout << "Derived - Class" << endl;
            return a;
        }
};

int main(int argc, char const *argv[])
{
    B obj;
    obj.show();
    return 0;
}
