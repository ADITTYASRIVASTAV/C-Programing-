#include <iostream>
#include <ctime>
#include <chrono>
#include <thread>
#include <algorithm> // for std::sort

using namespace std;

void fillArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = 100 + i;
    }
}

void displayArray(int arr[], int size) {
    cout << "\nYour array contains the following elements: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

void binarySearch(int arr[], int size, int item) {
    int left = 0, right = size - 1;
    
    auto begin = chrono::high_resolution_clock::now();
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == item) {
            auto end = chrono::high_resolution_clock::now();
            cout << "Element found at location no. " << mid + 1 << "\n";
            chrono::duration<double> timeTaken = end - begin;
            cout << "Time taken for this search is: " << timeTaken.count() << " seconds\n";
            return;
        }
        else if (arr[mid] < item) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    auto end = chrono::high_resolution_clock::now();
    cout << "Element not found\n";
    chrono::duration<double> timeTaken = end - begin;
    cout << "Time taken for this search is: " << timeTaken.count() << " seconds\n";
}

int main() {
    char ch;
    int size;

    cout << "Enter the size of the array: ";
    cin >> size;

    int* a = new int[size];

    fillArray(a, size);

    // Sort array for binary search (though the array is already sorted)
    // In case the array wasn't sorted, uncomment the following line:
    // sort(a, a + size);

    displayArray(a, size);

    do {
        int item;
        cout << "\nEnter the element you want to search: ";
        cin >> item;

        binarySearch(a, size, item);

        cout << "\nDo you want to search again? Press 'y': ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');

    delete[] a;
    return 0;
}
