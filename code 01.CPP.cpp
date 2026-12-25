#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int a = 0, b = 0;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == '&') {
           a++;
        }
        if (s[i] == '#') {
           b++;
        }
    }

    if (s.size() % 2 == 0 && a != 0 && b != 0) {
        cout << "YES" << endl;
     } else {
        cout << "NO" << endl;
     }

    return 0;
}