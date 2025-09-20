#include <iostream>
using namespace std;


int variable = 10;
class Demo{
public:
    static int variable;
};
int Demo::variable = 20;

int main(){
    int variable = 30;
    cout<<"global variable: "<<::variable<<endl;
    cout<<"static variable: "<<Demo::variable<<endl;
    cout<<"local variable: "<<variable<<endl;
    return 0;
}