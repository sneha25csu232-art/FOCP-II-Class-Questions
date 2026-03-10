#include <iostream> //input output stream
#include <string>
using namespace std; 
// class Candy{
//     public:
//     string color;
//     int points;
//     int setCandy(string c, int p){
//         color = c;
//         points = p;
//     }
//     int displayCandy(){
//         cout<<"color of candy: "<<color<<endl;
//         cout<<"points are: "<<points<<endl; 
//     }
// };
// int main(){
//     Candy candy1, candy2;

//     candy1.setCandy("Red", 10);
//     candy2.setCandy("Blue", 20);

//     candy1.displayCandy();
//     candy2.displayCandy();

//     return 0;
// }
int main(){
    int arr1[2][2];
    int arr2[2][2];
    cout<<"Enter current inventory: ";
    for(int i = 0;i<2;i++){
        for(int j = 0;j<2;j++){
            cin>>arr1[i][j];
        }
    }
    cout<<"Current inventory: "<<endl;
    for(int i = 0;i<2;i++){
        for(int j = 0;j<2;j++){
            cout << arr1[i][j]<< " ";
        }
        cout<<endl;
    }
    cout<<"Enter mission rewards: ";
    for(int i = 0;i<2;i++){
        for(int j = 0;j<2;j++){
            cin>>arr2[i][j];
        }
    }
    cout<<"Mission rewards: "<<endl;
    for(int i = 0;i<2;i++){
        for(int j = 0;j<2;j++){
            cout << arr2[i][j]<< " ";
        }
        cout<<endl;
    }
    int temp[2][2];
    for(int i = 0;i<2;i++){
        for(int j = 0;j<2;j++){
            temp[i][j] = arr1[i][j] + arr2[i][j];
        }
    }
    cout<<"Updated inventory: "<<endl;
    for(int i = 0;i<2;i++){
        for(int j = 0;j<2;j++){
            cout << temp[i][j]<< " ";
        }
        cout<<endl;
    }
    return 0;
}