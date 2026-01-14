#include <bits/stdc++.h>
#include <string>

using namespace std;

namespace Rakib {
    int age = 20;

    void hello() {
        cout << "Rakib namespace" << endl;
    }

    namespace Sakib {
        int age2 = 31;

        void hello2() {
            cout << "Sakib namespace" << endl;
        }
    }
}

int main() {
    cout << Rakib::age << endl;
    cout << Rakib::Sakib::age2 << endl;

    return 0;
}
