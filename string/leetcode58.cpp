#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Hello World";

    int i = s.length() - 1;

    while (i >= 0 && s[i] == ' ') {
        i--;
    }

    int count = 0;

    while (i >= 0 && s[i] != ' ') {
        count++;
        i--;
    }

    cout << count;

    return 0;
}