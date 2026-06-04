#include<iostream>
using namespace std;

struct Student{
    int roll;
    string name;
    float marks;
};

int main(){
    Student s;

    cout<<"Enter Roll: ";
    cin>>s.roll;

    cout<<"Enter Name: ";
    cin>>s.name;

    cout<<"Enter Marks: ";
    cin>>s.marks;

    cout<<"\nStudent Details\n";
    cout<<"Roll: "<<s.roll<<endl;
    cout<<"Name: "<<s.name<<endl;
    cout<<"Marks: "<<s.marks;
}