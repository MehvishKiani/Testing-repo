#include<iostream>
#include<vector>
#include<string>
#include<sstream>
using namespace std;

class man{
    protected:
        int salary;
    public:
        int age;
        string name;
    // Contructors
    man()
    {
        // Default constructor
        cout << "Constructor" << endl;
    }
    man(int age , string name)
    {
        // Paremetrize constructor
        this->age = age;
        this->name = name;
    }
    man(const man &obj)
    { 
        // Copy constructot : copy one objec to another
        this->age = obj.age;
        this->name = obj.name;
        this->salary = obj.salary;
    }
    void set_salary(int salary)
    {
        this->salary = salary;
    }
    void display()
    {
        cout << "Man Age is : " << age << " " << "and Name is : " << name << " "
        << "and Salary is : " << salary << endl;
    }    
};

int main()
{
    man a(15 , "Ahmad");
    a.set_salary(10000);
    a.display();
    man b = a;
    b.display();
    

    return 0;
}