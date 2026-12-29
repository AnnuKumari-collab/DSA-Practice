#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
    if (nums.size() == 1 || nums.size() == 0) {
        return false;
    }

    sort(nums.begin(), nums.end());

    for (int i = 1; i <= nums.size() - 1; i++) {
        if (nums[i] == nums[i - 1]) {
            return true;
        }
    }
    return false;
}

int main() {
    vector<int> nums = {1, 2, 3, 1};

    cout << boolalpha << containsDuplicate(nums);

    return 0;
}
