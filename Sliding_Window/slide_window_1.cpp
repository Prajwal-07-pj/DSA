#include<iostream>
using namespace std;
int main(){
    
    int arr[4] = {100, 200, 300, 400};
    int k = 2;
    int low = 0;
    int high = 1;
    int sum = 0;

    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i=low;i<=high;i++){
        sum = sum + arr[i];
    }

    int res = sum;

    while(high<n){
        res = max(res,sum);
        low++;
        high++;

        sum = sum - arr[low-1];

        if(high==n){
            break;
        }

        sum = sum + arr[high];
    
    }

    cout << res;

    return 0;
}