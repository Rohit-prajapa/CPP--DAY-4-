#include<iostream>
using namespace std;

struct Student{
    int roll;
    string name;
};

int main(){

    Student s[3];

    for(int i=0;i<3;i++){
        cout<<"Enter Roll and Name: ";
        cin>>s[i].roll>>s[i].name;
    }

    cout<<"\nStudent Records\n";

    for(int i=0;i<3;i++){
        cout<<s[i].roll<<" "
            <<s[i].name<<endl;
    }
}