#include<iostream>
using namespace std;
class test{
private:
        void priVate(){
            cout<<"called!!"<<endl;
        }
        int priVate1(){
            return 0;
        }
public:
        void calling(){
            priVate();
        }
        void accessing(){
            int ans = priVate1();
            cout<<"ans is: "<<ans<<endl;
        }
};
int main(){
    test t;
    t.calling();
    t.accessing();
    return 0;
}