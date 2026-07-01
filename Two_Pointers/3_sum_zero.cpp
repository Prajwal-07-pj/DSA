#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){

    int nums[] = {-1,0,1,2,-1,-4};
    int target = 0;

    int n = sizeof(nums) / sizeof(nums[0]);

    int i=0,j=n-1;

    sort(nums, nums+n);

    
    return 0;
}