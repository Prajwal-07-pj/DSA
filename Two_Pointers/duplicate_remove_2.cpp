#include <iostream>
using namespace std;

int main(){

    int arr[] = {1,1,1,2,2,3};

    int n = sizeof(arr) / sizeof(arr[0]);

    int low = 0;
    int high = 2;

    while(high < n){
        if(arr[high]!=arr[low]){
            low++;
            arr[low+1] = arr[high];
        }
        high++;
    }

    int k = low+2;

    int count = 0;

    for(int i =0;i<k;i++){
        cout << arr[i] << " ";
        count ++;
    }

    cout << "Count " << count;


    return 0;
}