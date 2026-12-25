#include<iostream>
#include<vector>
using namespace std;
 void moveZeroes(vector<int>& nums) {
        int k = 0;
        for(int i =0; i<nums.size(); i++){
            if(nums[i]!=0){
                swap(nums[k],nums[i]);
                k++;
            }
        }
        
    }
    int main(){
        int n;
        cout<<"Enter size of array : "<<endl;
        cin>>n;
        vector<int>arr(n);
        cout<<"Enter array element :"<<endl;
     for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    moveZeroes(arr);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    }