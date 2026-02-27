#include <iostream>
#include <ctime>
#include <thread>

using namespace std;

// Function to fill the array with random values
void fillArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 1000 + 100;  // Random values between 100 and 1099
    }
}

// Function to display the array elements
void displayArray(int arr[], int size) {
    cout << "\nYour array contains the following elements: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

// Binary Search function
void binarySearch(int arr[], int size, int item) {
    int left = 0, right = size - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == item) {
            cout << "Element found at location no. " << mid + 1 << "\n";
            return;
        }
        else if (arr[mid] < item) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    cout << "Element not found\n";
}

int main() {
    char ch;
    int size;

    cout << "Enter the size of the array: ";
    cin >> size;

    // Start measuring time for the program execution
    clock_t startTime = clock();

    int* a = new int[size];

    fillArray(a, size);  // Fill the array with random values
    displayArray(a, size);  // Display the array

    do {
        int item;
        cout << "\nEnter the element you want to search: ";
        cin >> item;

        binarySearch(a, size, item);  // Perform binary search

        cout << "\nDo you want to search again? Press 'y': ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');

    delete[] a;  // Free allocated memory

    // Stop measuring time for the program execution
    clock_t endTime = clock();
    
    // Calculate the total time taken by the program in seconds
    double timeTaken = double(endTime - startTime) / CLOCKS_PER_SEC;
    cout << "\nTotal time taken for the entire program: " << timeTaken << " seconds\n";

    return 0;
}
