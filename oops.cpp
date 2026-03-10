#include <iostream>
using namespace std;
class Addition
{
    private:
    int a,b;
    int sum;
    public:
    void GetData();
    void Display();
};

void Addition:: GetData()
{
    cout<<"Enter first number ";
    cin>>a;
    cout<<"Enter second number ";
    cin>>b;
}

void Addition:: Display()
{
    sum = a+b;
    cout<<"Sum of two no is " << sum;
}

int main()
{
    Addition a1;
    a1.GetData();
    a1.Display();
    return 0; 
}