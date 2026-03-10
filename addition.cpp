// #include<iostream>
// using namespace std;
// class Addition{
//     int num1, num2;
//     int sum;
//     public:
//     void getData(){
//         cout<<"Enter first number ";
//         cin>> num1;
//         cout<<"Enter second number ";
//         cin>> num2;
//     }
//     void sumNumber(){
//         sum = num1 + num2;
//         cout<<"The sum of two numbers is: "<<sum;
//     }
// };
// int main(){
//     Addition obj;
//     obj.getData();
//     obj.sumNumber();
//     return 0;
// }
//WAP TO CHECK IF A CITIZEN IS ELIGIBLE TO CASTE THE VOTE OR NOT USING CLASSES AND OBJECT
#include<iostream>
using namespace std;
class Condition{
    int age;
    public:
    void getData(){
        cout<<"Enter Your Age: ";
        cin>> age;
    }
    void check(){
        if(age >= 18){
            cout<<"You are eligible to vote.";
        }
        else{
            cout<<"You are not eligible to vote.";
        }
    }
};
int main(){
    Condition obj;
    obj.getData();
    obj.check();
    return 0;
}