#include<bits/stdc++.h>
#include<string>

using namespace std;

class Student {
public:
    string name;
    int num;
    int roll;
};

int main() {
    int n;
    cin >> n;

    Student a[n];
    for(int i = 0; i < n; i++) {
        cin >> a[i].name;
        cin >> a[i].num;
        cin >> a[i].roll;
    }

    Student mn;
    mn.num = INT_MAX;
    Student mx;
    mx.num = INT_MIN;

    for(int i = 0; i < n; i++) {
        if (a[i].num < mn.num) {
            mn = a[i];
        }
        if (a[i].num > mx.num) {
            mx = a[i];
        }
    }

    cout << mx.name << " " << mx.num << " " << mx.roll << endl;
    cout << mn.name << " " << mn.num << " " << mn.roll << endl;

    return 0;
}
