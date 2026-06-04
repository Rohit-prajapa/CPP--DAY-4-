#include<iostream>
using namespace std;

struct Student{
    int roll;
    string name;
};

void display(Student s){
    cout<<s.roll<<" "<<s.name;
}

int main(){

    Student s1={101,"Rohit"};

    display(s1);
}