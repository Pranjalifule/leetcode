
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {1, 12, -5, -6, 50, 3};
    int k = 4;

    int n = nums.size();
    int sum = 0;

    for (int i = 0; i < k; i++) {
        sum += nums[i];
    }

    int maxSum = sum;

    for (int i = k; i < n; i++) {

        sum = sum - nums[i - k] + nums[i];

        maxSum = max(maxSum, sum);
    }

    double maxAverage = (double)maxSum / k;

    cout << "Maximum Average: " << maxAverage << endl;

    return 0;
}
