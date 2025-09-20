#include<iostream>
using namespace std;

class fruit{
public:
    int count;
    
};

class apples : public fruit{
public:
    apples(int n){
        count = n;
    }

};


class mangoes : public fruit{
public:
    mangoes(int n){
        count = n;
    }

};



int main(){
    apples a(2);
    mangoes b(3);
    cout<<"number of apples: "<<a.count<<endl;
    cout<<"number of mangoes: "<<b.count<<endl;
    cout << "Total number of fruits: " << a.count + b.count << endl;
    return 0;
}