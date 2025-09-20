#include<iostream>
#include<string>
using namespace std;
struct student{
    string name;
    int rollNo;
    string degree;
    char hostel;
    float cgpa;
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
    void updateDetails(){
        cout << "Enter New Name: ";
        getline(cin, name);
        cout << "Enter New Degree: ";
        getline(cin, degree);
    
    }
    void updateCGPA() {
        cout << "Enter New CGPA: ";
        cin >> cgpa;
        cin.ignore();
    }
    void updateHostel() {
        cout << "Enter New Hostel: ";
        cin>>hostel;
    }
     void displayDetails() {
        cout << "Student Details: "<<endl;
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Degree: " << degree << endl;
        cout << "Hostel: " << hostel << endl;
        cout << "Current CGPA: " << cgpa << endl;
    }
 
};

int main(){
    student s;
    cout<<"add details: "<<endl;
    s.add_details();
    cout<<"new degree and name: "<<endl;
    s.updateDetails();
    cout<<"new cgpa: "<<endl;
    s.updateCGPA();
    cout<<"new hostel: "<<endl;
    s.updateHostel();
    cout<<"details: "<<endl;
    s.displayDetails();
    return 0;
}