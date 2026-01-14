#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

class Student {
public:
    int roll;
    int cls;
    double cgpa;

// public:
    // Public constructor
    Student(int roll, int cls, double cgpa) {
        this->roll = roll;
        this->cls = cls;
        this->cgpa = cgpa;
    }

    // Public member function to print information
      void print() {
        cout << roll << " " << cls << " " << cgpa << endl;
    }
};

int main() {
    // Create a dynamic object using new
    Student* kamal = new Student(10, 13, 3.99);

    // Access and print the information using the print function
    kamal->print();

    // Don't forget to delete the dynamically allocated object to avoid memory leaks
    delete kamal;

    return 0;
}
