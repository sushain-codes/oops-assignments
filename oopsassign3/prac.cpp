#include<iostream>
using namespace std;

#define MAX 15


class stack{
private:
    char arr[MAX];
    int top;
public:
    stack(){
        top = -1;
    }
    void push(char c){
        top++;
        arr[top] = c;
    }
    char pop(){
        return arr[top--];
    }

    bool isEmpty(){
        return (top == -1);
    }

};

bool matching(char open, char close){
    return (open == '(' && close == ')') || (open == '{' && close == '}') || (open == '[' || close == ']');
}

bool checking( string exp){
    stack s;
    for(int i=0;i<exp.size();i++){
        char ch = exp[i];
        if(ch == '(' || ch == '{' || ch == '['){
            s.push(ch);
        }
        else if(ch == ')' || ch == '}' || ch == ']'){
            if(s.isEmpty()) return false;
            char top = s.pop();
            if(!matching(top, ch)) return false;
        }
    }
    if(s.isEmpty()) return true;
}

int main(){
    string ss;
    cout<<"enter string"<<endl;
    getline(cin, ss);
    if(checking(ss)){
        cout<<"balanced"<<endl;
    }else{
        cout<<"unbalanced"<<endl;
    }


    return 0;
}