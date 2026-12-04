#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;

int main() {
    string paragraph = "Bob hit a ball, the hit BALL flew far after it was hit.";

    vector<string> banned = {"hit"};

    unordered_set<string> ban(banned.begin(), banned.end());
    unordered_map<string, int> freq;

    string word = "";

    for (char ch : paragraph) {
        if (isalpha(ch)) {
            word += tolower(ch);
        }
        else {
            if (!word.empty()) {
                if (ban.find(word) == ban.end()) {
                    freq[word]++;
                }
                word = "";
            }
        }
    }

    if (!word.empty() && ban.find(word) == ban.end()) {
        freq[word]++;
    }

    string ans = "";
    int maxi = 0;

    for (auto it : freq) {
        if (it.second > maxi) {
            maxi = it.second;
            ans = it.first;
        }
    }

    cout << ans;

    return 0;
}