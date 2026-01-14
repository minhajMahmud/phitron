#include<bits/stdc++.h>
#include<iostream>
#include<iomanip>
#include<limits>
#include<string>
using namespace std;
class Student{
    public:
    int cls;
    int roll;
    double cgpa;
    // Student(int cl,int r,double c){
    //     cls=cl;
    //     roll=r;
    //     cgpa=c;
        

    // }
    Student(int cls,int roll,double cgpa){ // using construcot function
        this->cls=cls;
        this->roll=roll;
        this->cgpa=cgpa;
    }
};


int main(){
  
    Student rahim(10,13,3.99);
    Student kamal(9,20,2.99);
    cout<<rahim.cls<<" "<<rahim.roll<<" "<<rahim.cgpa<<endl;
    cout<<kamal.cls<<" "<<kamal.roll<<" "<<kamal.cgpa<<endl;
  return 0;

}