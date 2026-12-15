
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<vector<int>> accounts = {
        {1, 2, 3},
        {3, 2, 1}
    };

    int n = accounts.size();
    int maximum = 0;

    for (int i = 0; i < n; i++) {

        int sum = 0;

        for (int j = 0; j < accounts[i].size(); j++) {

            sum += accounts[i][j];

        }

        maximum = max(maximum, sum);
    }

    cout << maximum;

    return 0;
}
