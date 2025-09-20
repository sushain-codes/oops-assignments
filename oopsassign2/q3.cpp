#include<iostream>
using namespace std;
class Q{
public:
    int number;
    inline int cube(int n){
        return n*n*n;
    }
};
int main(){
    Q n1;
    int ans;
    cout<<"enter number: "<<endl;
    cin>>n1.number;
    ans = n1.cube(n1.number);
    cout<<ans<<endl;
    return 0;
}