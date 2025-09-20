#include<iostream>
using namespace std;

class rectangle{
public:
    int lenght;
    int breadth;
    rectangle(int x, int y){
        lenght = x;
        breadth = y;
    }
    void area(){
        cout<<"area of rectangle is: "<<lenght*breadth<<endl;
    }
    ~rectangle(){
        cout<<"destructor is valid"<<endl;
    }
    // ~rectangle(){
    //     cout<<"more than one"<<endl;
    // }
    //not working
};
int main(){
    rectangle r1(2, 3);
    r1.area();
    r1.~rectangle();
 
    

    return 0;
}