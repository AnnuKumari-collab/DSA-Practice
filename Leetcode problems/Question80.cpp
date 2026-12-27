#include <iostream>
#include <vector>
using namespace std;

int removeDuplicates(vector<int>& nums) {
    if (nums.empty()) return 0;

    else if (nums.size() == 1) {
        return 1;
    }

    int k = 2;

    for (int i = 2; i < nums.size(); i++) {
        if (nums[i] != nums[k - 2]) {
            nums[k] = nums[i];
            k++;
        }
    }

    return k;
}

int main() {
    vector<int> nums = {1, 1, 1, 2, 2, 3};

    int k = removeDuplicates(nums);

    cout << "Number of elements: " << k << endl;

    cout << "Array after removing extra duplicates: ";

    for (int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }

    return 0;
}