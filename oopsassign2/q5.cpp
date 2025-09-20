#include<iostream>
using namespace std;
class sample{
public:
    static int count;
    sample(){
        count++;
    }
    static void showCount(){
        cout<<"total students are: "<<count;
    }
};
int sample::count = 0;
int main(){
    sample s1,s2,s3;
    sample::showCount();
    return 0;
}