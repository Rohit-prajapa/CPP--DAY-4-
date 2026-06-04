#include<iostream>
using namespace std;

struct Address{
    string city;
};

struct Student{
    int roll;
    Address a;
};

int main(){

    Student s;

    s.roll = 101;
    s.a.city = "Delhi";

    cout<<s.roll<<endl;
    cout<<s.a.city;
}