// #include<iostream>
// using namespace std;
// class Addition{
//     int a,b,c;
//     public:
//     void GetData(){
//         cin>>a>>b;
//     }
//     void add1(){
//         int c = a + b;
//         cout << c;
//     }
//     int add2(){
//         int c = a + b;
//         return c;
//     }
//     void add3(int a,int b){
//         int c = a + b;
//         cout << c;
//     }
//     int add4(int a, int b){
//         int c = a + b;
//         return c;
//     }
// };
// int main(){
//     Addition ob;
//     ob.add1();
//     cout << ob.add2();
//     ob.add3(5,9);
//     cout << ob.add4(14,15);
//     return 0;
// }
//.....................................
#include<iostream>
using namespace std;
class Greatest{
    int a,b,c;
    public:
    void GetData(){
        cin>>a>>b>>c;
    }
    void com1(){
        if(a>b && a>c){
            cout << a;
        }
        else if(b>a && b>c){
            cout << b;
        }
        else{
            cout << c;
        }
    }
    int com2(){
        if(a>b && a>c){
            return a;
        }
        else if(b>a  && b>c){
            return b;
        }
        else{
            return c;
        }
    }

    void com3(int a, int b, int c){
        if(a>b && a>c){
            cout << a;
        }
        else if(b>a && b>c){
            cout << b;
        }
        else{
            cout << c;
        }
    }
    int com4(int a,int b, int c){
        if(a>b && a>c){
            return a;
        }
        else if(b>a  && b>c){
            return b;
        }
        else{
            return c;
        }
    }
};
int main(){
    Greatest ob;
    ob.GetData();
    ob.com1();
    cout<<ob.com2();
    ob.com3(1,2,3);
    cout<<ob.com4(3,2,1);
    return 0;
}