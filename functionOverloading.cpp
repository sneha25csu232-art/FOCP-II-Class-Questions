#include<iostream>
#include<string>
using namespace std;
/*
class VolumeFigure{
    public:
    int Volume(int side){
        return side * side * side;
    }
    int Volume(int length, int breadth, int height){
        return length * breadth * height;
    }
    float Volume(float radius, int height){
        return((3.14 * radius * radius * height)/3);
    }
};
int main(){
    int vol_cube;
    int vol_cuboid;
    int vol_cone;
    VolumeFigure ob;
    vol_cone = ob.Volume(5.2, 7);
    vol_cube = ob.Volume(5);
    vol_cuboid = ob.Volume(6,7,8);
    cout<<"vol of cone is: "<<vol_cone<<endl;
    cout<<"vol of cuboid is: "<<vol_cuboid<<endl;
    cout<<"vol of cube is: "<<vol_cube<<endl;
    return 0;
}
*/
//WAP TO CALCULATE AREA OF SQUARE AND AREA OF RECTANGLE USING FUNCTION OVERLOADING 
/*
class AreaFigure{
    public:
    int Area(int side){
        return side * side;
    }
    int Area(int length, int breadth){
        return length * breadth;
    }
};
int main(){
    int area_square;
    int area_rectangle;
    AreaFigure ob;
    area_square = ob.Area(5);
    area_rectangle = ob.Area(4,6);
    cout<<"Area of Square is: "<<area_square<<endl;
    cout<<"Area of Rectangle is: "<<area_rectangle<<endl;
    return 0;
}
*/
//WAP TO CALCULATE AREA OF SQUARE AND AREA OF CIRCLE
/*
class AreaFigure{
    public:
    int Area(int side){
        return side * side;
    }
    double Area(double radius){
        return 3.14*radius*radius;
    }
};
int main(){
    int area_square;
    int area_circle;
    AreaFigure ob;
    area_square = ob.Area(5);
    area_circle = ob.Area(4.7);
    cout<<"Area of Square is: "<<area_square<<endl;
    cout<<"Area of Rectangle is: "<<area_circle<<endl;
    return 0;
}*/
//WAP TO CALCULATE VOLUME OF SPHERE AND VOLUME OF HEMISPHERE
/*
class VolumeFigure{
    public:
    int Volume(int radius){
        return (4.0/3.0)*3.14*radius*radius*radius;
    }
    double Volume(double radius){
        return (2.0/3.0)*3.14*radius*radius*radius;
    }
};
int main(){
    int vol_sphere;
    double vol_hemisphere;
    VolumeFigure ob;
    vol_sphere = ob.Volume(5);
    vol_hemisphere = ob.Volume(4.4788);
    cout<<"Volume of Sphere is: "<<vol_sphere<<endl;
    cout<<"Volume of hemisphere is: "<<vol_hemisphere<<endl;
    return 0;
}
*/
//WAP TO ADD (1)TWO INTEGER VARIABLE (2)FIRST VARIABLE IS INTEGER, SECOND IS DOUBLE (3)FIRST IS DECIMAL NUMBER SECOND IS INTEGER VARIABLE (4)BOTH THE NUMBERS ARE DECIMAL NUMBERS
/*
class Addition {
public:

    // (1) Two integer variables
    int Add(int a, int b) {
        return a + b;
    }

    // (2) First integer, second double
    double Add(int a, double b) {
        return a + b;
    }

    // (3) First double, second integer
    double Add(double a, int b) {
        return a + b;
    }

    // (4) Both decimal numbers
    double Add(double a, double b) {
        return a + b;
    }
};

int main() {
    Addition obj;

    cout << "Addition of two integers: "
         << obj.Add(10, 5) << endl;

    cout << "Addition of int and double: "
         << obj.Add(10, 5.5) << endl;

    cout << "Addition of double and int: "
         << obj.Add(5.5, 10) << endl;

    cout << "Addition of two doubles: "
         << obj.Add(5.5, 4.5) << endl;

    return 0;
}
*/
//WAP TO PRINT WHEATHER YOU ARE A STUDENT, FRIEND, SIBLING OR A COUSIN (1) YOU ARE A FRIEND IF YOU MULTIPLY 3 INTEGER NO. (2)YOU ARE A STUDENT IF YOU MULTIPLY 3 DECIMAL POINT NOS. (3)YOU ARE A SIBLING IF YOU MULTIPLY TWO DECIMAL NOS. WITH ONE INTEGER NO. (4) YOU ARE A COUSIN IF YOU MULTIPLY TWO INTEGER NOS. WITH ONE DECIMAL NO.
/*
class Relation {
    public:
    // (1) Three integer numbers = Friend
    void Multiply(int a, int b, int c) {
        int result = a * b * c;
        cout << "Result: " << result << endl;
        cout << "You are a Friend" << endl;
    }

    // (2) Three decimal numbers = Student
    void Multiply(double a, double b, double c) {
        double result = a * b * c;
        cout << "Result: " << result << endl;
        cout << "You are a Student" << endl;
    }

    // (3) Two decimal + One integer = Sibling
    void Multiply(double a, double b, int c) {
        double result = a * b * c;
        cout << "Result: " << result << endl;
        cout << "You are a Sibling" << endl;
    }

    // (4) Two integer + One decimal = Cousin
    void Multiply(int a, int b, double c) {
        double result = a * b * c;
        cout << "Result: " << result << endl;
        cout << "You are a Cousin" << endl;
    }
};

int main() {

    Relation obj;

    cout << "Three Integers: " << endl;
    obj.Multiply(2, 3, 4);

    cout << "\nThree Decimals: " << endl;
    obj.Multiply(2.5, 3.5, 4.5);

    cout << "\nTwo Decimals + One Integer: " << endl;
    obj.Multiply(2.5, 3.5, 4);

    cout << "\nTwo Integers + One Decimal: " << endl;
    obj.Multiply(2, 3, 4.5);

    return 0;
}
*/
// Design a class BankAccount with the following details:
// Data Members:
// -accountNumber (int)
// -accountHolderName (string)
// -balance (float)
// Member Functions:
// 1) createAccount() → to input account details
// 2) deposit(float amount) → to add money to balance
// 3) withdraw(float amount) → to withdraw money (only if sufficient balance)
// 4) displayDetails() → to show account information
// Task:
// Write a C++ program that:
// -Creates one bank account object
// -Deposits ₹5000 into the account
// -Attempts to withdraw ₹7000
// -Displays the final account details
//give me a app of salary prediction using no. of years of
class BankAccount {
private:
    int accountNumber;
    string accountHolderName;
    float balance;

public:
    // Function to create account
    void createAccount() {
        cout << "Enter Account Number: ";
        cin >> accountNumber;
        cout << "Enter Account Holder Name: ";
        cin.ignore();
        getline(cin, accountHolderName);
        balance = 0;   // initial balance
    }

    // Function to deposit money
    void deposit(float amount) {
        balance += amount;
        cout << "Rs." << amount << " deposited successfully.\n";
    }

    // Function to withdraw money
    void withdraw(float amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Rs." << amount << " withdrawn successfully.\n";
        } else {
            cout << "Insufficient balance! Withdrawal failed.\n";
        }
    }

    // Function to display details
    void displayDetails() {
        cout << "\n--- Account Details ---\n";
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Balance: Rs." << balance << endl;
    }
};

int main() {
    BankAccount account;

    // Create account
    account.createAccount();

    // Deposit ₹5000
    account.deposit(5000);

    // Attempt to withdraw ₹7000
    account.withdraw(7000);

    // Display final details
    account.displayDetails();

    return 0;
}