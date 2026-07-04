#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int nums[] = {-1,2,1,-4};
    int target = 1;
    int n = sizeof(nums) / sizeof(nums[0]);
    int closestSum = nums[0] +  nums[1] + nums[2];

    sort(nums, nums + n);

    for (int i = 0; i < n - 2; i++) {

        int left = i + 1;
        int right = n - 1;
        int count = 0;

        while (left < right) {

            int sum = nums[i] + nums[left] + nums[right];

                if (sum == target)
                    right--;
                else if (sum < target)
                  {  left++;
                    count=count+(right-left);}
                else
                    right--; // Exact match
            }
        }

        cout << count;
    
    return 0;
}