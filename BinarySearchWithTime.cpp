#include<iostream>
#include<ctime>  // For measuring time
using namespace std;

// Binary Search Function
int binarysearch(int arr[], int n, int key) {
    int start = 0, end = n - 1, mid;
    while (start <= end) {
        mid = (start + end) / 2;
        if (arr[mid] == key) {
            return mid;  // Key found
        } else if (arr[mid] < key) {
            start = mid + 1;  // Search in the right half
        } else {
            end = mid - 1;  // Search in the left half
        }
    }
    return -1;  // Key not found
}

int main() {
    int arr[1000];
    int n;
    
    cout << "Enter the size of the array..: ";
    cin >> n;
    
    cout << "Enter the elements of the array (sorted): ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];  // Input array elements
    }

    int key;
    cout << "Enter the key to search in the array..: ";
    cin >> key;
    
    // Start measuring the time for the binary search
    clock_t startTime = clock();
    
    int result = binarysearch(arr, n, key);
    
    // Stop measuring time
    clock_t endTime = clock();
    
    // Calculate the total time taken for the binary search in seconds
    double timeTaken = double(endTime - startTime) / CLOCKS_PER_SEC;
    
    // Output the result of the binary search and the time taken
    if (result != -1) {
        cout << "Element found at index: " << result << endl;
    } else {
        cout << "Element not found" << endl;
    }
    
    cout << "Time taken for binary search: " << timeTaken << " seconds" << endl;
    
    return 0;
}
