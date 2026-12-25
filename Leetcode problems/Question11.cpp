#include<iostream>
#include<vector>
using namespace std;
    int maxArea(vector<int>& height) {
        int last = height.size()-1;
        int st = 0;
        int max = 0;
        while(st<last){
            int width = last-st;
            int water_height = width*min(height[st],height[last]);
            if(max<water_height){
              max = water_height;
            }
              if(height[st]>=height[last]){
                last--;
              }
              else{
                st++;
              }
            
        }
        return max;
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
    cout<<maxArea(arr);
}