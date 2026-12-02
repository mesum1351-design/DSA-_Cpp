#include <iostream>
using namespace std;
// Joins two sorted parts: [left..mid] and [mid+1..right]
void mergeParts(int arr[], int left, int mid, int right) {
    int temp[100];          // helper array to store merged result
    int i = left;           // pointer for left part
    int j = mid + 1;        // pointer for right part
    int k = left;           // pointer for temp array
    // Compare both parts and copy the smaller value
    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) {
            temp[k] = arr[i];
            i++;
        } else {
            temp[k] = arr[j];
            j++;
        }
        k++;
    }
    // Copy leftovers of left part (if any)
    while (i <= mid) {
        temp[k] = arr[i];
        i++;
        k++;
    }

    // Copy leftovers of right part (if any)
    while (j <= right) {
        temp[k] = arr[j];
        j++;
        k++;
    }
    // Copy sorted values back to the original array
    for (int x = left; x <= right; x++) {
        arr[x] = temp[x];
    }
}
// Splits the array and sorts each half
void mergeSort(int arr[], int left, int right) {
    if (left >= right) {
        return;                         // base case: 0 or 1 element
    }
    int mid = (left + right) / 2;       // find the middle
    mergeSort(arr, left, mid);          // sort left half
    mergeSort(arr, mid + 1, right);     // sort right half
    mergeParts(arr, left, mid, right);  // merge both halves
}
int main() {
    int arr[] = {38, 27, 43, 3};
    int n = 4;
    cout << "Before sorting: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    mergeSort(arr, 0, n - 1);
    cout << "\nAfter sorting:  ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}