

#include<iostream>
#include<vector>
#include<string>
#include<sstream>
using namespace std;

// Operator Overloading
class Complex{
    public:
        int real , img;
    Complex()
    {
        // Default cons
    }
    Complex(int real , int img)
    {
        this->img = img;
        this->real = real;
    }    
    Complex operator+(const Complex &obj)
    {
        Complex res;
        res.real = this->real + obj.real;
        res.img = this->img + obj.img;
        return res;
    }
    void show()
    {
        cout << "Result : " << real << " i" << img << endl;
    }
};

int main(int argc, char const *argv[])
{
    Complex c1(2,3);
    Complex c2(4,5);

    Complex c3 = c1 + c2;
    c3.show();
    return 0;
}
