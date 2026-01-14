#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main() {
    string s;
    getline(cin, s);
string word;
    stringstream ss(s);

    bool jessicaFound = false;

    while (ss >> word) {
        if (word == "Jessica") {
            jessicaFound = true;
            break;  
        }
    }
    if (jessicaFound) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
 return 0;
}
