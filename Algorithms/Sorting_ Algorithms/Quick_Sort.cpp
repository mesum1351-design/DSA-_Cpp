#include <iostream>
using namespace std;

// Puts the pivot in its correct place and returns that position
int partitionArray(int arr[], int low, int high) {
    int pivot = arr[high];   // choose the last element as pivot
    int i = low - 1;         // i marks the end of the "smaller than pivot" area

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {       // found an element smaller than pivot
            i++;                    // grow the "smaller" area
            int temp = arr[i];      // swap arr[i] and arr[j]
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    // Put the pivot just after the "smaller" area
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;            // this is the pivot's final position
}

// Sorts the array using partition again and again
void quickSort(int arr[], int low, int high) {
    if (low < high) {                               // at least 2 elements
        int p = partitionArray(arr, low, high);     // pivot goes to position p
        quickSort(arr, low, p - 1);                 // sort left of pivot
        quickSort(arr, p + 1, high);                // sort right of pivot
    }
}

int main() {
    int arr[] = {8, 3, 7, 1, 5};
    int n = 5;

    cout << "Before sorting: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    quickSort(arr, 0, n - 1);

    cout << "\nAfter sorting:  ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}