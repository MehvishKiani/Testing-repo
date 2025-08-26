#include<iostream>
#include<vector>
#include<string>
#include<sstream>
using namespace std;

class A{
        public:
            void display_A()
            {
                cout << "A - Class" << endl;
            }
};
class B : public A{
    public:
        void display_B()
        {
            cout << "B - Class" << endl;
        }
};

class C : public B{
        public:
        void display_C()
        {
            cout << "C - Class" << endl;
        }
};

int main(int argc, char const *argv[])
{
    C obj;
    obj.display_C();
    obj.display_B();
    obj.display_A();
    return 0;
}
