#include<iostream>
using namespace std;
class complex{
private:
    float real;
    float imaginary;
public:
    void set(){
        cout<<"enter real part: "<<endl;
        cin>>real;
        cin.ignore();
        cout<<"enter imaginary part: "<<endl;
        cin>>imaginary;
        cin.ignore();
    }
    void display(){
        cout<<"complex number is: "<<endl;
        cout<<real<<"+ "<<imaginary<<"i "<<endl;
    }
    void sum(complex c1, complex c2, complex c3){
        c3.real = c1.real+c2.real;
        c3.imaginary = c1.imaginary+c2.imaginary;
        cout<<"Sum of complex number is: "<<endl;
        cout<<c3.real<<"+ "<<c3.imaginary<<"i "<<endl;
    }


};
int main(){
    complex c1, c2, c3;
    c1.set();
    c1.display();
    c2.set();
    c2.display();
    c3.sum(c1, c2, c3);

    return 0;
}