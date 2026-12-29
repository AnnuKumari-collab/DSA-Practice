#include <iostream>
#include <vector>
using namespace std;

vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
    vector<int> ans;

    for (int i = 0; i < nums1.size(); i++) {
        for (int j = 0; j < nums2.size(); j++) {

            if (nums1[i] == nums2[j]) {
                bool alreadyThere = false;

                for (int k = 0; k < ans.size(); k++) {
                    if (ans[k] == nums1[i]) {
                        alreadyThere = true;
                        break;
                    }
                }

                if (!alreadyThere) {
                    ans.push_back(nums1[i]);
                }

                break;
            }
        }
    }

    return ans;
}

int main() {
    vector<int> nums1 = {1, 2, 2, 1};
    vector<int> nums2 = {2, 2};

    vector<int> ans = intersection(nums1, nums2);

    cout << "Intersection: ";
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    return 0;
}