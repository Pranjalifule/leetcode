
#include <iostream>
#include <string>
using namespace std;

// GCD function
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    string str1 = "ABCABC";
    string str2 = "ABC";

    if (str1 + str2 != str2 + str1) {
        cout << "";
    }
    else {
        int len = gcd(str1.size(), str2.size());

        cout << str1.substr(0, len);
    }

    return 0;
}
