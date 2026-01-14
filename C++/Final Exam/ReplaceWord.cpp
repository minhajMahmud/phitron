#include <iostream>
#include <string>

using namespace std;

string rplcStr(string s, string x) {
    size_t pos = s.find(x);
    while (pos != -1) {
   s.replace(pos, x.size(), "#");
      pos = s.find(x, pos + 1); 
    }
    return s;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
   string s, x;
  cin >> s >> x;
   cout << rplcStr(s, x) << endl;
    }
    return 0;
}
