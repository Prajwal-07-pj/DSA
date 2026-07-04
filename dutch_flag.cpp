#include <iostream>
#include <algorithm>
using namespace std;

int main(){

    int nums[6] = {2,0,2,1,1,0};
    int n = sizeof(nums) / sizeof(nums[0]);

    int low = 0 , mid = 0 ,  high = n - 1;

    while(mid<=high){
        if(nums[mid] == 0){
            swap(nums[low],nums[mid]);
            low++;
            mid++;
        }else if (nums[mid] == 1){
            mid++;
        }else{
            swap(nums[high],nums[mid]);
            high--;
        }
    }

    for(int i = 0;i<n;i++){
        cout << nums[i];
    }



}