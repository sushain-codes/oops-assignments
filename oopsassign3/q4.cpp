#include<iostream>
using namespace std;
class q3{
public:
    string name;
  
    void greeting(){
        cout<<"hello my name is: "<<name<<endl;
    }
};
int main(){
    q3 s1;
    s1.name = "sushain";
    q3 *ptr = &s1;
    ptr->greeting();

    s1.greeting();
    return 0;
}