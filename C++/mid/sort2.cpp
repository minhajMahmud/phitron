#include <bits/stdc++.h>
#include <iostream>
#include <iomanip>
#include <limits>
#include <string>
using namespace std;
int* sort_it(int n) {
    int* a = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 sort(a, a + n, greater<int>());
    return a;
}
int main() {
    int n;
    cin >> n;
  int* sortedArray = sort_it(n);
    for (int i = 0; i < n; i++) {
    cout << sortedArray[i] << " ";
    }
return 0;
}
