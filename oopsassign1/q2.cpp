#include<iostream>
using namespace std;
int main(){
    int temp_celcius;
    int temp_fahrenheit;

    cout<<"enter temperature in celcius: "<<endl;
    cin>>temp_celcius;
    temp_fahrenheit = ((9*temp_celcius)/5) + 32;
    cout<<"temperature in fahrenheit is: "<<endl;
    cout<<temp_fahrenheit;

    return 0;
}