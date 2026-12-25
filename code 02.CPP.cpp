#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    bool a = false, b = false;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == '&') {
           a=true;
        }
        if (s[i] == '#') {
           b=true;
        }
    }

    if (s.size() % 2 == 0 && a != 0 && b != 0) {
        cout << "YES" << endl;
     } else {
        cout << "NO" << endl;
     }

    return 0;
}