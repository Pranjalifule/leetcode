
#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

int minSubArrayLen(int target, vector<int>& nums) {

    int n = nums.size();
    int i = 0;
    int sum = 0;
    int minLen = INT_MAX;

    for (int j = 0; j < n; j++) {

        sum += nums[j];

        while (sum >= target) {

            minLen = min(minLen, j - i + 1);

            sum -= nums[i];
            i++;
        }
    }

    return minLen == INT_MAX ? 0 : minLen;
}

int main() {

    vector<int> nums = {2, 3, 1, 2, 4, 3};
    int target = 7;

    cout << minSubArrayLen(target, nums);

    return 0;
}
