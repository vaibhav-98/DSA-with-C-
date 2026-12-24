
#include <bits/stdc++.h>
using namespace std;

// This function merges two already sorted parts of the array.
// First part: arr[s ... mid]
// Second part: arr[mid+1 ... e]

void merge(int* arr, int s, int e) {

    // Find the middle index to separate the two sorted parts.
    int mid = s + (e - s) / 2;

    // Calculate the number of elements in the left and right parts.
    int len1 = mid - s + 1;
    int len2 = e - mid;

    // Create temporary arrays to store both parts.
    int* left = new int[len1];
    int* right = new int[len2];

    // Copy elements from the original array into the left array.
    int k = s;

    for (int i = 0; i < len1; i++) {
        left[i] = arr[k];
        k++;
    }

    // Copy elements from the original array into the right array.
    k = mid + 1;

    for (int i = 0; i < len2; i++) {
        right[i] = arr[k];
        k++;
    }

    // These three indexes track our positions in the arrays:
    int leftIndex = 0;       // Current position in left array.
    int rightIndex = 0;      // Current position in right array.
    int mainArrayIndex = s;  // Position to fill in original array.

    // Compare the current elements of both temporary arrays.
    // Put the smaller element into the original array.
    while (leftIndex < len1 && rightIndex < len2) {

        // <= keeps equal elements in their original relative order.
        if (left[leftIndex] <= right[rightIndex]) {
            arr[mainArrayIndex++] = left[leftIndex++];
        }
        else {
            arr[mainArrayIndex++] = right[rightIndex++];
        }
    }

    // If elements remain in the left array, copy them.
    while (leftIndex < len1) {
        arr[mainArrayIndex++] = left[leftIndex++];
    }

    // If elements remain in the right array, copy them.
    while (rightIndex < len2) {
        arr[mainArrayIndex++] = right[rightIndex++];
    }

    // Release dynamically allocated memory to avoid memory leaks.
    delete[] left;
    delete[] right;
}


// Recursive function that sorts the array.
void mergeSort(int* arr, int s, int e) {

    // BASE CASE:
    // If the part contains zero or one element,
    // it is already sorted. Stop recursion.
    if (s >= e) {
        return;
    }

    // Find the middle index to divide the array into two parts.
    int mid = s + (e - s) / 2;

    // STEP 1: Recursively sort the left half.
    mergeSort(arr, s, mid);

    // STEP 2: Recursively sort the right half.
    mergeSort(arr, mid + 1, e);

    // STEP 3: Merge both sorted halves into one sorted part.
    merge(arr, s, e);
}


int main() {

    // Original unsorted array.
    int arr[] = {5, 2, 6, 3, 2, 3, 4, 5, 2, 3, 3, 9};

    // Calculate the actual number of elements in the array.
    int n = sizeof(arr) / sizeof(arr[0]);

    // Define the starting and ending indexes.
    int s = 0;
    int e = n - 1;

    // Call Merge Sort to sort the complete array.
    mergeSort(arr, s, e);

    // Print the sorted array.
    cout << "Sorted array: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
