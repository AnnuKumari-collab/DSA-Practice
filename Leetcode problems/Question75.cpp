#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void sortColors(vector<int>& nums) {
    int start = 0;
    int end = nums.size() - 1;

    for (int i = 0; i <= end; i++) {
        if (nums[i] == 0) {
            swap(nums[start], nums[i]);
            start++;
        }
        else if (nums[i] == 2) {
            swap(nums[end], nums[i]);
            end--;
            i--;
        }
    }
}

int main() {
    vector<int> nums = {2, 0, 2, 1, 1, 0};

    sortColors(nums);

    cout << "Sorted Array: ";

    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }

    return 0;
}