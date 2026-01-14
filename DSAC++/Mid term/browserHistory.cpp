#include <iostream>
#include <list>
#include <string>

using namespace std;

int main() {
    list<string> linkedList;
    string site;

    // Input until "end" is encountered
    while (cin >> site && site != "end") {
        linkedList.push_back(site);
    }

    // Number of queries
    int q;
    cin >> q;

    // Current position in the list
    auto cur = linkedList.begin();

    // Process queries
    while (q--) {
        string command;
        cin >> command;

        if (command == "visit") {
            string siteName;
            cin >> siteName;

            // Search for the site in the linked list
            auto it = find(linkedList.begin(), linkedList.end(), siteName);

            if (it != linkedList.end()) {
                cur = it;
                cout << *cur << endl;
            } else {
                cout << "Not Available" << endl;
            }
        } else if (command == "prev") {
            if (cur != linkedList.begin()) {
                cur--;
                cout << *cur << endl;
            } else {
                cout << "Not Available" << endl;
            }
        } else if (command == "next") {
            if (next(cur) != linkedList.end()) {
                cur++;
                cout << *cur << endl;
            } else {
                cout << "Not Available" << endl;
            }
        }
    }

    return 0;
}
