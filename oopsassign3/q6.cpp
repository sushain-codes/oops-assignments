#include<iostream>
using namespace std;

class B;
class A{
private:
    int x;
public:
    void push(int a){
        x = a;
    }
    void show(){
        cout<<"first number is: "<<x<<endl;
    }
    friend void sum(A &obj1, B &obj2);
};

class B{
private:
    int y;
public:
    void push(int a){
        y = a;
    }
    void show(){
        cout<<"second number is: "<<y<<endl;
    }
    friend void sum(A &obj1, B &obj2);  //{} no curly brackets here
};
void sum(A &obj1, B &obj2){
    int ans = obj1.x+obj2.y; //add integers
    cout<<"ans is: "<<ans<<endl;
}
int main(){
    A obj1;
    B obj2;
    obj1.push(10);
    obj2.push(20);
    obj1.show();
    obj2.show();
    sum(obj1, obj2);
    return 0;
}