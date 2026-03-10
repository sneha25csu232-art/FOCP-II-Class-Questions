#include<iostream>
#include <string>
using namespace std;
int main(){
    
    // string str = "Sneha Gupta";
    // cout<< str;
// ........
    // string name;
    // cin>> name;
    // cout<< name;
// ........
// string name;
// cin>> name;
// getline(cin,name);// getline function reads the entire line and it does not ignore the spaces which were present in the buffer memory.
// cout<<"The Name is "<<name;
// for(int i=0; i<name.length(); i++){
//     cout<<name[i];
// }

// ..............
int number;
string name;
cout<<"Entewr number ";
cin>>number;
cin.ignore();
cout<<"Enter name ";
getline(cin,name);
cout<<number<<endl;
cout<<name;
    return 0;
}
//when we are fetching input
// A function is also known as method in object oriented programming
