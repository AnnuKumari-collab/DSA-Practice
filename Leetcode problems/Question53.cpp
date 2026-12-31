#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxSubArray(vector<int>& nums) {
    int current = 0;
    int best = nums[0];

    for (int i = 0; i < nums.size(); i++) {
        current = max(0, current) + nums[i];
        best = max(best, current);
    }

    return best;
}

int main() {
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    cout << "Maximum Subarray Sum: " << maxSubArray(nums);

    return 0;
}