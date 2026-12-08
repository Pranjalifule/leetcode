
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

vector<vector<string>> groupAnagrams(vector<string>& strs) {

    unordered_map<string, vector<string>> mp;

    for (string word : strs) {

        string key = word;

        sort(key.begin(), key.end());

        mp[key].push_back(word);
    }

    vector<vector<string>> ans;

    for (auto it : mp) {
        ans.push_back(it.second);
    }

    return ans;
}

int main() {

    vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};

    vector<vector<string>> result = groupAnagrams(strs);

    for (auto group : result) {

        cout << "[ ";

        for (string word : group) {
            cout << word << " ";
        }

        cout << "]" << endl;
    }

    return 0;
}
