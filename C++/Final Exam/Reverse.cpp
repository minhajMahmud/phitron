#include <iostream>
#include <string>

using namespace std;

class St {
public:
    string nm;
    int cls;
    string s;
    int id;
};
int main() {
    int N;
    cin >> N;
 St students[N];
for (int i = 0; i < N; i++) {
        cin >> students[i].nm >> students[i].cls >> students[i].s >> students[i].id;
    }
  for (int i = 0; i < N / 2; i++) {
        swap(students[i].s, students[N - i- 1].s);
    }
    for (int i = 0; i < N; i++) {
        cout << students[i].nm << " " << students[i].cls << " " << students[i].s << " " << students[i].id << "\n";
    }

    return 0;
}
