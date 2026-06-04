#include<iostream>
#include<string>
using namespace std;

struct Student{
    int roll;
    string name;
};

int main(){

    Student s1 = {101, "Rohit"};

    cout << "Roll Number: " << s1.roll << endl;
    cout << "Name: " << s1.name << endl;

    return 0;
}