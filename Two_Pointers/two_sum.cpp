/*Given a 1-indexed array of integers numbers that is already sorted in non-decreasing order, find two numbers such that they add up to a specific target number. Let these two numbers be numbers[index1] and numbers[index2] where 1 <= index1 < index2 <= numbers.length.
Return the indices of the two numbers index1 and index2, each incremented by one, as an integer array [index1, index2] of length 2.*/

#include <iostream>
using namespace std;

int main(){
    int arr[] = {2,7,11,15};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i = 0;
    int j = n - 1;
    int target = 9;

    while(i < j){

        int sum = arr[i]+arr[j];

        if(sum == target){
            cout << i + 1 << " " << j + 1; 
            break;
        }
        else if (sum < target){
            i++;
        }
        else {
            j--;
        }
    }

    return 0;
}