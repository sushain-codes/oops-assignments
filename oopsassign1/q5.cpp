#include<iostream>
#include<string>
using namespace std;
class student{
private:
    string name;
    int rollNo;
    string degree;
    char hostel;
    float cgpa;
    void update_cgpa(){
        cout<<"enter new cgpa: "<<endl;
        cin>>cgpa;
    }
    void update_hostel(){
        cout<<"enter new hostel: "<<endl;
        cin>>hostel;
    }
public:
        void add_details(){
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cin.ignore(); 
        cout << "Enter Degree: ";
        getline(cin, degree);
        cout << "Enter hostel: ";
        cin>>hostel;
        cout << "Enter Current CGPA: ";
        cin >> cgpa;
        cin.ignore();
    }
     void displayDetails() {
        cout << "Student Details: "<<endl;
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Degree: " << degree << endl;
        cout << "Hostel: " << hostel << endl;
        cout << "Current CGPA: " << cgpa << endl;
    }
     void updateDetails(){
        cout << "Enter New Name: ";
        getline(cin, name);
        // cout<<endl;
        cout << "Enter New Degree: ";
        getline(cin, degree);
        int choice;
        cout<<"choose whether to update cgpa(1) or hostel(2): "<<endl;
        cin>>choice;
        if(choice == 1){
            update_cgpa();
        }else if(choice == 2){
            update_hostel();
        }else{
            cout<<"no option chosen";
        }
    
    }

};
int main(){
    student s;
    s.add_details();
    s.displayDetails();
    s.updateDetails();
    // s.updateDetails();
    s.displayDetails();
    return 0;
}