#include<iostream>
using namespace std;
class q{
public:
    int a;
    q passbyvalue(q obj){
        obj.a = 5;
        return obj;
    }
    q passbyaddress(q &obj){
        obj.a = 6;
        return obj;
    }

};
int main(){
    q a1;
    a1.a = 2;
    cout<<a1.a<<endl;
    a1.passbyvalue(a1);
    cout<<a1.a<<endl;
    a1.passbyaddress(a1);
    cout<<a1.a<<endl;

    

    return 0;
}