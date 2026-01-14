#include <iostream>
#include <algorithm>
#include <cstring>
#include<bits/stdc++.h>
using namespace std;
int main() {
  const int MAX_SIZE = 100005;
  char a[MAX_SIZE];
  while (cin.getline(a, MAX_SIZE)) {
    sort(a, a + strlen(a));
 for (int i = 0; a[i] != '\0'; i++) {
      if (a[i] == ' ') {
        continue;
      }
    cout << a[i];
    }
    cout << endl;
  }
return 0;
}
