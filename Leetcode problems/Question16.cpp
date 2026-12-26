#include<iostream>
#include<vector>
using namespace std;
#include<climits>
     void insertionSort(vector<int>& nums) {
        int n = nums.size();

        for (int i = 1; i < n; i++) {
            int key = nums[i];
            int j = i - 1;

            while (j >= 0 && nums[j] > key) {
                nums[j + 1] = nums[j];
                j--;
            }

            nums[j + 1] = key;
        }
    }
    int threeSumClosest(vector<int>& nums, int target) {
        insertionSort(nums);
        int closest = 0;
        int bestDiff = INT_MAX;
        
        for(int i = 0; i<nums.size();i++){
            int left =i+ 1;
        int right = nums.size()-1;
             if (i > 0 && nums[i] == nums[i - 1]) continue;
           
            while(left<right){
               int sum = nums[i] + nums[left] + nums[right];
               int distance = abs(sum - target);

                if (distance < bestDiff) {
                  bestDiff = distance;
                  closest = sum;
}

                if (sum < target) left++;
                else if (sum > target) right--;
                else return target;
            }
        }
      return closest;  
    }