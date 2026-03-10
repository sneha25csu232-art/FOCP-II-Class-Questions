// class abc{
//     ~abc(){cout<<"releasing objects";
// }
// }
#include<iostream>
#include<string>
using namespace std;
class Course{
    string course;
    string instructor;
    int duration;
    public:
    Course(string c, string i, int d){
        course = c;
        instructor = i;
        duration = d;
    }

    void display(){
        cout<<"Course Name: "<<course<<endl;
        cout<<"Instructor Name: "<<instructor<<endl;
        cout<<"Course Duration (weeks): "<<duration<<endl;
    }
    //Destructor
    ~Course(){
        cout<<"Course object deleted"<<endl;
    }
};

int main(){

    Course c1("C++ Programming","Rahul",8);
    Course c2("AI/ML","Anita",10);
    Course c3("Data Science","Sneha",12);

    c1.display();
    c2.display();
    c3.display();

    return 0;
}