// #include<bits/stdc++.h>
// #include<iostream>
// #include<iomanip>
// #include<limits>
// #include<string>

// using namespace std;
// class Student{
//     public:
//     string name;
//     int roll;
//     double cgpa;

// };

// int main(){
  
//  Student a,b;  
// //  a.name="sahil";
// //  a.roll=1;
// //  a.cgpa=3.9; 
// cin>>a.name>>a.roll>>a.cgpa;
// cin>>b.name>>b.roll>>b.cgpa;

//  cout<<a.name<<" "<<a.roll<<" "<<a.cgpa<<endl;
//   cout<<b.name<<" "<<b.roll<<" "<<b.cgpa<<endl;
//   return 0;

// }
#include <iostream>
#include <string>

using namespace std;

class Student {
public:
    string name;
    int roll;
    double cgpa;
};

int main() {
    Student a, b;

    // Input for student 'a'
    cout << "Enter name, roll, and CGPA for student a: ";
    getline(cin, a.name); // Read the entire line
    cin >> a.roll >> a.cgpa;
    cin.ignore(); // Ignore the newline character left in the buffer

    // Input for student 'b'
    cout << "Enter name, roll, and CGPA for student b: ";
    getline(cin, b.name); // Read the entire line
    cin >> b.roll >> b.cgpa;

    // Output the information
    cout << "Student a: " << a.name << " " << a.roll << " " << a.cgpa << endl;
    cout << "Student b: " << b.name << " " << b.roll << " " << b.cgpa << endl;

    return 0;
}
