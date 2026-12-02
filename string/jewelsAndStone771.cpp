#include <iostream>
#include <string>
using namespace std;

int main() {
    string jewels = "aA";
    string stones = "aAAbbbb";

    int count = 0;

    for (char ch : stones) {
        if (jewels.find(ch) != string::npos) {
            count++;
        }
    }

    cout << count;

    return 0;
}
