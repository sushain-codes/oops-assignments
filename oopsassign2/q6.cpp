#include<iostream>
using namespace std;
class sample{
public: 
    int x;
    sample(int a){
        x = a;
    }
    void change() const{
        // x = x + 5;
        cout<<x<<endl;

    }

};
int main(){
    sample s(10);
    s.change();
    
    return 0;
}