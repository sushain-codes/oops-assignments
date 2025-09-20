#include<iostream>
using namespace std;

#define MAX 5

class stack{
private:
    int arr[MAX];
    int top;
public:
    stack(){
        top = -1;
    }
    void push(int x){
        if(top == MAX - 1){
            cout<<"stack is full"<<endl;
        }else{
        top++;
        arr[top] = x;
        cout<<x<<"pushed into stack"<<endl;
        }
    }
    void pop(){
        if(top == -1){
            cout<<"stack is empty"<<endl;
        }else{
           
            cout<<arr[top]<<"popped out"<<endl;
            top--;
        }
    }
    void peek(){
        if (top == -1)
        {
            /* code */
            cout<<"stack is empty"<<endl;
        }else{
            cout<<arr[top]<<"is on the top"<<endl;
        }
        
    }
    void display(){
        for(int i=0;i<=top;i++){
            cout<<arr[i]<<" ";
        }
    }

};


int main(){
    stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.pop();
    s.peek();
    s.display();
    return 0;
}