#include<iostream>
#include <vector>
using namespace std;

vector<int> twoSum(vector<int>& numbers, int target) {
        int st = 0;
        int end = numbers.size()-1;
        int sum;
        while(st<end){
            sum = numbers[st]+numbers[end];
             if(sum==target){
                return {st+1,end+1};
            }
            else if(target<sum){
                end--;
            }
            else{
                st++;
            }
           
        }
        return {};
    };
    

int main(){
    int n;
    cout<<"Enter size of array : "<<endl;
    cin>>n;
     vector<int>arr(n);
    cout<<"Enter array element :"<<endl;
     for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int target;
    cout << "Enter target: ";
    cin >> target;

    vector<int> ans = twoSum(arr, target);
    cout << "Answer: " << ans[0] << " " << ans[1] << endl;

    return 0;



}