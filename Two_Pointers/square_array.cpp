#include <iostream>
using namespace std;
#include <vector>
#include<algorithm>

int main(){

    int array[] = {-6,-5,-4,1,2,3};

   vector<int> arr1;
   vector<int> arr2;

    int x = sizeof(array) / sizeof(array[0]);

    for(int i=0;i<x;i++){
        if(array[i]<0){
            arr1.push_back(array[i]);
        }else{
            arr2.push_back(array[i]);
        }
    }

  

    int n = arr1.size();
        reverse(arr1.begin(), arr1.end());
    int m = arr2.size();


    int i = 0;
    int j = 0;

    for(int i=0;i<n;i++){
        arr1[i] = arr1[i] * arr1[i];
    }

    for(int i=0;i<n;i++){
        arr2[i] = arr2[i] * arr2[i];
    }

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