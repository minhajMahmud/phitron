#include <bits/stdc++.h>
#include <string>

using namespace std;

class Person {
public:
    string name;
    int age;
    int marks1;
    int marks2;

    // Correct the parameter names in the constructor
    Person(string nm, int ag, int m1, int m2) {
        name = nm;
        age = ag;
        marks1 = m1;
        marks2 = m2;
    }

    void fun() {
        cout << name << " " << age << " " << endl;
    }

    int total_marks() {
        return marks1 + marks2;
    }
};

int main() {
    // Correct the parameters passed to the constructor
    Person minhaj("minhaj", 20, 81, 82);
    // Call the fun() method using an object
    minhaj.fun();
    // Print the total marks using the total_marks() method
    cout << minhaj.total_marks();

    return 0;
}
