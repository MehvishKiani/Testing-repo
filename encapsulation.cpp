

#include<iostream>
#include<vector>
#include<string>
#include<sstream>
using namespace std;

// Encapsulation
class finance{
    private:
        int sales;
    public: 
        void set_sales(int sales)
        {
            this->sales = sales;
        }   
    void display()
    {
        cout << "Sales : " << this->sales;
    }    
};
class sales{
    private:
        int profit;
    public:
        void set_Profit(int pro)
        {
            this->profit = pro;
        }    
        int get_Profit()
        {
            return profit;
        }
};

int main(int argc, char const *argv[])
{
    /* code */
    // Setting Sales
    sales s;
    s.set_Profit(1000);

    // Setting Finance
    finance f;
    f.set_sales(s.get_Profit());
    f.display();
    return 0;
}
