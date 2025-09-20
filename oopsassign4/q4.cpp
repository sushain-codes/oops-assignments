#include<iostream>
using namespace std;

class student{
protected:
    int roll_no;
    char name;
    
public:
    void GetDetails(){
        cout<<"enter student rolll no.: ";
        cin>>roll_no;
        cout<<"enter name of student: ";
        cin>>name;

    }
    void DisplayDetails(){
        cout<<"roll no. is: "<<roll_no<<endl;
        cout<<"name is: "<<name<<endl;
    }

};

class Marks : public student{
protected:
    int subject1, subject2;
public: 
    // void getMarks(int m1, int m2){
    //     subject1 = m1;
    //     subject2 = m2;
    // }


};
class Result : public Marks{
private:
    int TotalMarks;
public:
    void calculateResult(){
        cout<<"enter marks of subject 1: ";
        cin>>subject1;
        cout<<"enter marks of subject 2: ";
        cin>>subject2;
        TotalMarks = subject1+subject2;
    }
    void DisplayResult(){
        if(TotalMarks>65 && TotalMarks<200){
            cout<<"passed"<<endl;
        }else{
            cout<<"failed"<<endl;
        }
    }
    

};

int main(){
    Result r1, r2;
    r1.GetDetails();
    r1.calculateResult();
    r2.GetDetails();
    r2.calculateResult();
    r1.DisplayDetails();
    r2.DisplayDetails();
    r1.DisplayResult();
    r2.DisplayResult();
    

    return 0;
}