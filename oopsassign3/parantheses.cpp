#include<iostream>
#include<string>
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
    void push(char x){
        if(top == MAX - 1){
            cout<<"stack overflow"<<endl;
        }else{
            top++;
            arr[top] = x;
        }
    }
    char pop(){
        if(top == -1){
            return '\0';
        }else{
            return arr[top--];
        }
    }
    bool isEmpty(){
        return (top == -1);
    }
};
bool isMatching(char open, char close){
        return (open == '(' && close == ')') ||
                (open == '{' && close == '}') ||
                (open == '[' && close == ']');
}

bool checkBalanced(string exp){
    stack s;
    for(int i=0;i<exp.size();i++){
        char ch = exp[i];
        if(ch == '{' || ch == '(' || ch == '['){
            s.push(ch);
        } else if (ch == ')' || ch == '}' || ch == ']') {
            if (s.isEmpty()) return false;
            char top = s.pop();
            if (!isMatching(top, ch)) return false;
        }
    }

    return s.isEmpty();
}
int main(){

    string expr;
    cout << "Enter expression: ";
    cin >> expr;

    if (checkBalanced(expr)) {
        cout << "Balanced\n";
    } else {
        cout << "Not Balanced\n";
    }
    return 0;
}