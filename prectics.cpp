#include<iostream>
using namespace std;
struct Student{
    int roll_no;
    string name;
    float marks;
};
int main(){
    Student s1;
    s1.roll_no=40;
    s1.name="rohit";
    s1.marks=90.4;

    Student s2;
    s2.roll_no=45;
    s2.name="Satyam";
    s2.marks=99.5;

    cout<<s1.roll_no<<endl;
    cout<<s1.name<<endl;
    cout<<s1.marks<<endl;

    cout<<s2.roll_no<<endl;
    cout<<s2.name<<endl;
    cout<<s2.marks<<endl;
}