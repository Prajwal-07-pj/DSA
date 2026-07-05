#include <iostream>
using namespace std;

int main() {

    int arr[] = {1, 1, 1, 2, 2, 3};

    int n = sizeof(arr) / sizeof(arr[0]);

    int low = 0;
    int high = 1;

    while (high < n) {
        if (arr[high] != arr[low]) {
            low++;
            arr[low] = arr[high];
        }
        high++;
    }

    int k = low +1 ;

    cout << "Unique elements: ";
    for (int i = 0; i < k; i++) {
        cout << arr[i] << " ";
    }

    cout << "\nCount = " << k;

    return 0;
}