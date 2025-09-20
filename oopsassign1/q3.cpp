#include<iostream>
using namespace std;
int main(){
    int sum1 = 0;
    int sum2 = 0;
    int sum3 = 0;
    int sum4 = 0;
    int n = 6, arr[] = {1,2,3,4,5,6};
    for(int i=0;i<n;i++){
        sum1 += arr[i];
    }
    cout<<sum1<<endl;
    int i=0;
    for(;i<n;i++){
        sum2 += arr[i];
    }
    cout<<sum2<<endl;

    int j = 0;
    while(j<n){
        sum3 += arr[j++];
    }
    cout<<sum3<<endl;

    int k = 0;
    for(;k<n;){
        sum4 += arr[k];
        k++;
    }
    int count = 0;
    do{
        cout<<"hello"<<endl;
        count++;
    }while(count<=5);


    return 0;
}