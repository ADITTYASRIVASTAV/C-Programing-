#include <iostream>
#include <ctime>
#include <thread>

using namespace std;

// Function to fill the array with values
void fillArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] = 100 + i;
    }
}

// Function to display the array elements
void displayArray(int arr[], int size)
{
    cout << "\nYour array contains the following elements: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

// Binary Search function
void binarySearch(int arr[], int size, int item)
{
    int left = 0, right = size - 1;

    // Measure the time for the search manually
    clock_t start = clock();

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (arr[mid] == item)
        {
            clock_t end = clock();
            double timeTaken = double(end - start) / CLOCKS_PER_SEC;
            cout << "Element found at location no. " << mid + 1 << "\n";
            cout << "Time taken for this search is: " << timeTaken << " seconds\n";
            return;
        }
        else if (arr[mid] < item)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    clock_t end = clock();
    double timeTaken = double(end - start) / CLOCKS_PER_SEC;
    cout << "Element not found\n";
    cout << "Time taken for this search is: " << timeTaken << " seconds\n";
}

int main()
{
    char ch;
    int size;

    cout << "Enter the size of the array: ";
    cin >> size;

    int *a = new int[size];

    fillArray(a, size);

    displayArray(a, size);

    do
    {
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
