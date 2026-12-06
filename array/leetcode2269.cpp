
#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int arr[] = {2, 4, 1, 7, 8, 3, 5};

    int n = 7;
    int k = 3;

    int sum = 0;

    
    for (int i = 0; i < k; i++) {
        sum = sum + arr[i];
    }

    int maxSum = sum;

   
    for (int i = k; i < n; i++) {

        sum = sum - arr[i - k] + arr[i];

        maxSum = max(maxSum, sum);
    }

    cout << "Maximum Sum: " << maxSum;

    return 0;
}
