
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s = "Hello World";

    for (int i = 0; i < s.length(); i++) {
        s[i] = tolower(s[i]);
    }

    cout << s;

    return 0;
}
