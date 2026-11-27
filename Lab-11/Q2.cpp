/*  Lab 11
    Muhammad Saad
    548277
    BSCS-15-D
    27/11/2026*/

#include <iostream>
using namespace std;

// Function to swap values frfr
void swapValues(int& first, int& second)
{
    int temp = first; // Store first value temporarily
    first = second;
    second = temp;
}

// Function to mantain a maxheap
void maxHeapify(int arr[], int size, int index)
{
    int largest = index; // Set largest to first value initially
    int left = 2 * index + 1; // Get index of left child in array
    int right = 2 * index + 2; // Get index of right child in array

    // Use largest to compare instead of comparing with both current and left/right

    if(left < size && arr[left] > arr[largest]) // Compare with left child, if exist
    {
        largest = left;
    }
    if(right < size && arr[right] > arr[largest]) // Compare with right child
    {
        largest = right;
    }
    if(largest != index) // If a larger value is found
    {
        swapValues(arr[index], arr[largest]); // Swap the two values
        maxHeapify(arr, size, largest); // Recursive call on the value that was originally the parent
    }
}

// Function to build a maxheap from an array
void buildMaxHeap(int arr[], int size)
{
    for(int i = size / 2 - 1; i >= 0; i--) // Loop runs for all non-leaf nodes starting backwards
    {
        maxHeapify(arr, size, i); // Heapify all non-leaf nodes
    }
}

// Function to print array
void printArray(int arr[], int size, int heapSize)
{
    for(int i = 0; i < size; i++) // Loop through all elements
    {
        if(i == heapSize) // Print boundary before sorted elements
            cout << "| ";

        cout << arr[i] << " ";
    }

    if(heapSize == size) // Print boundary for final element
        cout << "|";

    cout << endl;
}

// Function to sort in ascending order
void heapSort(int arr[], int size)
{
    cout << "Array before heap construction\n";
    printArray(arr, size, size);

    buildMaxHeap(arr, size);
    cout << "Array after heap construction\n";
    printArray(arr, size, size);

    for(int end = size - 1; end > 0; end--) // Start from last element
    {
        swapValues(arr[0], arr[end]);   // Swap last element with root
        cout << "After extracting " << arr[end] << ": ";
        maxHeapify(arr, end, 0);
        printArray(arr, size, end);
    }

    cout << "Final sorted array:\n";
    printArray(arr, size, 0);
}

int main()
{
    // Test heap sort with multiple elements
    int arr[] = {35, 12, 43, 8, 51, 27, 19};
    heapSort(arr, 7);

    cout << endl << endl;
    // Test heap sort with an empty array
    int arr2[2] = {};
    heapSort(arr2, 0);

    cout << endl << endl;
    // Test heap sort with a single element
    int arr3[] = {20};
    heapSort(arr3, 1);

    return 0;
}
