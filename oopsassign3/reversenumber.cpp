#include<iostream>
using namespace std;

#define MAX 10

class reverseN{
private:
    int arr[MAX];
    int top;
public:
    reverseN(){
        top = -1;
    }
    void push(int x){
        if(top == MAX - 1){
            cout<<"stack overflow"<<endl;
        }else{
        top++;
        arr[top] = x;
        }
    }
    void pop(){
        if(top == -1){
            cout<<"stack empty"<<endl;
        }else{
        while(top>=0){
        cout<<arr[top]<<" ";
        top--;
        }
        }
    }
};

int main(){
    reverseN n;
    int num;
    cout<<"enter number: "<<endl;
    cin>>num;
    int digit;
    while(num>0){
        digit = num%10;
        n.push(digit);
        num /= 10;
    }
    n.pop();
        
    return 0;
}