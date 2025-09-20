#include <iostream>
using namespace std;


int variable = 10;
class Demo{
public:
    int x;
    static int variable;
    Demo(int a);
    void display(Demo obj);
};
int Demo::variable = 20;
void Demo::display(Demo obj){
    cout<<obj.x;
}
Demo::Demo(int a){
    x = a;
}

int main(){
    Demo d(2);
    int variable = 30;
    cout<<"global variable: "<<::variable<<endl;
    cout<<"static variable: "<<Demo::variable<<endl;
    cout<<"local variable: "<<variable<<endl;   
    d.display(d.x);
      
    return 0;
}