#include <iostream>
using namespace std;
#include <vector>

int main(){

    int arr1[] = {1,3,5,7};
    int arr2[] = {2,4,6,8};

    int n = sizeof(arr1) / sizeof(arr1[0]);
    int m = sizeof(arr2) / sizeof(arr2[0]);


    int i = 0;
    int j = 0;

    vector<int> arr;

    while(i<n && j<m){
        if(arr1[i] < arr2[j] ){
            arr.push_back(arr1[i]); 
            i++;
        }else{
            arr.push_back(arr2[j]);
            j++;
        }
    }

    while(j<n){
           arr.push_back(arr2[j]);
            j++;
    }

    while(i<n){
         arr.push_back(arr1[i]); 
            i++;
    }

    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }


    return 0;
}