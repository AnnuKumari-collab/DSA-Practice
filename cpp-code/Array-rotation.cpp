#include <iostream>
#include <vector>
using namespace std;

void reverseArr(vector<int>& arr, int start, int end)
{
    while(start < end)
    {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }
}

void rotateRight(vector<int>& arr, int k)
{
    int n = arr.size();

    k = k % n;

    reverseArr(arr, 0, n - 1);
    reverseArr(arr, 0, k - 1);
    reverseArr(arr, k, n - 1);
}

int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7};
    int k = 3;

    rotateRight(arr, k);

    for(int x : arr)
    {
        cout << x << " ";
    }

    return 0;
}
