#include<iostream>
using namespace std;
class A{
private:
    int value;
public:
    A(int x){
        value = x;
    }
    friend class B; //B is friend of A

};
class B{
public:
    void show(A &obj){
        cout<<obj.value;
    }

};
int main(){
    A obj1(10);
    B obj2;
    obj2.show(obj1);
   
    return 0;
}