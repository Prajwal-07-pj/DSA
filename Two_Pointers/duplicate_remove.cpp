#include <iostream>
using namespace std;

int main(){

    int arr[] = {1,1,1,2,2,3};
    int low = 0;
    int high = 1;
    int count = 1;

    int n = sizeof(arr) / sizeof(arr[0]);

    while(high < n){
        if(arr[high]==arr[high-1]){
            high++;
            continue;
        }
        arr[low+1] = arr[high];
        count++;
        high++;
    }

    cout << "Total no of unique element : " << count;

    return 0;
}