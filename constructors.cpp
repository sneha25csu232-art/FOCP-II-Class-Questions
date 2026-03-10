#include<iostream>
#include<string>
using namespace std;
// class Student{
//     string name;
//     int marks;
//     public:
//     Student(){
//         name = "Rahul";
//         marks = 81;
//     }
//     Student(string n, int m){
//         name = n;
//         marks = m;
//     }
//     void display(){
//         cout<<name<<endl;
//         cout<<marks;
//     }
// };
// int main(){
//     Student s1;
//     Student s2("Ram", 85);
//     s1.display();
//     s2.display();
// }
//.................
// class Car{
//     string brand;
//     int price;
//     public:
//     Car(){
//         brand = "Tata";
//         price = 500000;
//     }
//     Car(string b, int p){
//         brand = b;
//         price = p;
//     }
//     void display(){
//         cout<<brand<<endl;
//         cout<<price<<endl;
//     }
// };
// int main(){
//     Car c1;
//     Car c2("Maruti Suzuki", 600000);
//     c1.display();
//     c2.display();
// }
//.................
// class Rectangle{
//     int length;
//     int breadth;
//     int area;
//     public:
//     Rectangle(int l,int b){
//         area = l*b;
//     }
    
//     void display(){
//         cout<<area<<endl;
//     }
// };
// int main(){
//     Rectangle r1(2,6);
//     r1.display();
// }
//.................Q4
// class Employee{
//     int emp_id;
//     double salary;
//     public:
//     Employee(int id, double sal){
//         emp_id = id;
//         salary = sal;
//     }
//     void display(){
//         cout << "Employee ID: " << emp_id << endl;
//         cout << "Salary: " << salary << endl;
//     }
// };
// int main()
// {
//     Employee e1(101, 35000);
//     e1.display();

//     return 0;
// }
//.................Q5
// class BankAccount
// {
// private:
//     int accountNumber;
//     double balance;

// public:
//     BankAccount(int accNo, double bal)
//     {
//         accountNumber = accNo;
//         balance = bal;
//     }
//     void display()
//     {
//         cout << "Account Number: " << accountNumber << endl;
//         cout << "Balance: " << balance << endl;
//     }
// };
// int main()
// {
//     BankAccount obj1(12345, 5000.50);
//     obj1.display();
//     return 0;
// }
//.................Q6
// class Book{
//     string title;
//     double price;
//     public:
//     Book(string t, double p){
//         title = t;
//         price = p;
//     }

//     void display(){
//         cout << "Book Title: " << title << endl;
//         cout << "Price: " << price << endl;
//     }
// };

// int main(){
//     Book b1("C++ Programming", 450);
//     Book b2("Data Structures", 550);
//     Book b3("Operating Systems", 600);

//     b1.display();
//     b2.display();
//     b3.display();

//     return 0;
// }
//.................
// class Table{
//     string material;
//     double price;
//     int legs;
//     public:
//     Table(){
//         material = "Wood";
//         price = 5000;
//         legs = 4;
//     }
//     Table(string m, double p){
//         material = m;
//         price = p;
//         legs = 4;
//     }
//     Table(string m, double p, int l){
//         material = m;
//         price = p;
//         legs = l;
//     }

//     void display(){
//         cout << "Material: " << material << endl;
//         cout << "Price: " << price << endl;
//         cout << "Number of Legs: " << legs << endl;
//     }
// };
// int main(){
//     Table t1;
//     Table t2("Steel", 6000);
//     Table t3("Glass", 9000, 3);
//     t1.display();
//     t2.display();
//     t3.display();
//     return 0;
// }
// class ElectricityBill{
//     int units;
//     float rate, fixedCharge,bill;
//     public:
//     float calculateBill(int units){
//         bill = 5*units;
//         return bill;
//     }
//     float calculateBill(int units,float rate){
//         bill = units*rate;
//         return bill;
//     }
//     float calculateBill(int units,float rate,float fixedCharge){
//         bill = (units*rate)+fixedCharge;
//         return bill;
//     }
// };
// int main(){
//     ElectricityBill b1;
//     cout<<"bill 1"<<endl<<b1.calculateBill(5)<<endl;
//     cout<<"bill 2"<<endl<<b1.calculateBill(5,25.5)<<endl;
//     cout<<"bill 3"<<endl<<b1.calculateBill(5,25.5,10)<<endl;
//     return 0;
// }
// class Product {
// public:
//     string name;
//     double price;
//     int quantity;

//     Product(string Name, double Price, int Quantity) {
//         name = Name;
//         price = Price;
//         quantity = Quantity;
//     }

//     double calculateTotal() {
//         return price * quantity;
//     }
// };

// int main() {
//     Product item1("table", 1200.5, 1);
//     Product item2("chips", 45.5, 2);

//     cout << "Item: " << item1.name << " | Total: " << item1.calculateTotal() << endl;
//     cout << "Item: " << item2.name << " | Total: " << item2.calculateTotal() << endl;

//     return 0;
// }
class Laptop
{
    string brand;
    int ram;
    int price;

public:
    void setDetails(string b)
    {
        brand = b;
        ram = 0;
        price = 0;
    }

    void setDetails(string b, int r)
    {
        brand = b;
        ram = r;
        price = 0;
    }

    void setDetails(string b, int r, int p)
    {
        brand = b;
        ram = r;
        price = p;
    }

    void display()
    {
        cout << "Brand: " << brand << endl;
        cout << "RAM: " << ram << endl;
        cout << "Price: " << price << endl;
        cout << endl;
    }
};

int main()
{
    Laptop l1, l2, l3;

    l1.setDetails("Dell");
    l2.setDetails("HP", 8);
    l3.setDetails("Lenovo", 16, 75000);

    l1.display();
    l2.display();
    l3.display();

    return 0;
}