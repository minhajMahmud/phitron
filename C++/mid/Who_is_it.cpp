#include <iostream>
#include <string>

using namespace std;

struct Student {
    int id;
    string name;
    char sec;
    int total;
};

int main() {
    int t;
    cin >> t;

    while (t--) {
        Student A, B, C;

        // Input for A
        cin >> A.id >> A.name >> A.sec >> A.total;

        // Input for B
        cin >> B.id >> B.name >> B.sec >> B.total;

        // Input for C
        cin >> C.id >> C.name >> C.sec >> C.total;

        if (A.total > B.total && A.total > C.total) {
            cout << A.id << " " << A.name << " " << A.sec << " " << A.total << endl;
        } else if (B.total > A.total && B.total > C.total) {
            cout << B.id << " " << B.name << " " << B.sec << " " << B.total << endl;
        } else if (C.total > A.total && C.total > B.total) {
            cout << C.id << " " << C.name << " " << C.sec << " " << C.total << endl;
        } else if (A.total == B.total && B.total == C.total) {
            // If all have the same total marks, check for the smallest ID
            if (A.id < B.id && A.id < C.id) {
                cout << A.id << " " << A.name << " " << A.sec << " " << A.total << endl;
            } else if (B.id < A.id && B.id < C.id) {
                cout << B.id << " " << B.name << " " << B.sec << " " << B.total << endl;
            } else {
                cout << C.id << " " << C.name << " " << C.sec << " " << C.total << endl;
            }
        } else if (A.total == B.total && A.id < B.id) {
            cout << A.id << " " << A.name << " " << A.sec << " " << A.total << endl;
        } else if (A.total == C.total && A.id < C.id) {
            cout << A.id << " " << A.name << " " << A.sec << " " << A.total << endl;
        } else if (B.total == C.total && B.id < C.id) {
            cout << B.id << " " << B.name << " " << B.sec << " " << B.total << endl;
        } else {
            cout << C.id << " " << C.name << " " << C.sec << " " << C.total << endl;
        }
    }

    return 0;
}
