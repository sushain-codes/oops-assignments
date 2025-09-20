#include<iostream>
using namespace std;
class B; //tell the compiler that there will be a class by the name B

class A{
private:
    int x;
public:
    void setValue(int value){ x = value;}
    void show() { cout << "A: " << x << endl; }
    friend void swapValues(A &a, B &b);
};
class B{
private:
    int y;
public:
    void setValue(int val) { y = val; }
    void show() { cout << "B: " << y << endl; }

    friend void swapValues(A &a, B &b);
};
void swapValues(A &a, B &b){
   swap(a.x, b.y);
}

int main(){
    A obj1;
    B obj2;
    obj1.setValue(3);
    obj2.setValue(4);
     cout << "Before swap:" << endl;
    obj1.show();
    obj2.show();

    swapValues(obj1, obj2); 

    cout << "After swap:" << endl;
    obj1.show();
    obj2.show();
    return 0;
}