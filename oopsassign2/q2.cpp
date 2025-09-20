#include<iostream>
using namespace std;
class rectangle{
public:
    int length;
    int breadth;

    int area(int l, int b){
        int area = l*b;
        return area;
    }

};
int main(){
    rectangle r[100];
    int n;
    cout<<"enter no. of rectangles: "<<endl;
    cin>>n;
    
    for(int i=0;i<n;i++){
        cout<<"enter lenght and breath of rectangle "<<i+1<<": "<<endl;
        cin>>r[i].length>>r[i].breadth;
    }
    cout << "Areas of rectangles:";
    for(int i = 0; i < n; i++) {
        cout << "Rectangle " << i+1 << " area = " << r[i].area(r[i].length, r[i].breadth) << endl;
    }
    return 0;
}