#include<iostream>
using namespace std;

struct Student{
    int roll;
};

int main(){

    Student s;

    s.roll = 101;

    Student *ptr = &s;

    cout<<ptr->roll;
}