/*  Lab 11
    Muhammad Saad
    548277
    BSCS-15-D
    27/11/2026*/

#include <iostream>
using namespace std;

// Function to swap values
void swapValues(int& first, int& second){
    int temp = first; // Store first value temporarily
    first = second;
    second = temp;
}

// Function to print array
void printArray(int arr[], int size){
    for(int i = 0; i < size; i++){ // Loop through all elements
        cout << arr[i];
        if(i < size - 1){
            cout << " ";
        }
    }
    cout << endl;
}

// Function to sort array using normal bubble sort
void normalBubbleSort(int arr[], int size, long long& comparisons, long long& swaps){
    for(int pass = 0; pass < size - 1; pass++){ // Repeat for each pass
        cout << "Pass " << pass + 1 << ": ";

        for(int i = 0; i < size - pass - 1; i++){ // Compare adjacent elements
            comparisons++;
            if(arr[i] > arr[i + 1]){ // Swap if elements are out of order
                swapValues(arr[i], arr[i + 1]);
                swaps++;
            }
        }
        printArray(arr, size);
    }
}

// Function to sort array using optimized bubble sort
void optimizedBubbleSort(int arr[], int size, long long& comparisons, long long& swaps){
    for(int pass = 0; pass < size - 1; pass++){ // Repeat for each pass
        bool swapped = false; // Track whether a swap occurred
        cout << "Pass " << pass + 1 << ": ";

        for(int i = 0; i < size - pass - 1; i++){ // Compare adjacent elements
            comparisons++;
            if(arr[i] > arr[i + 1]){
                swapValues(arr[i], arr[i + 1]);
                swaps++;
                swapped = true;
            }
        }
        printArray(arr, size);

        if(!swapped){ // Stop if array is already sorted
            break;
        }
    }
}

int main(){
    const int capacity = 100;
    int arr[capacity];
    int arrCopy[capacity]; // Store copy for optimized bubble sort
    int size;

    cout << "Enter number of elements: ";
    cin >> size;

    if(size < 0 || size > capacity){
        cout << "Invalid size." << endl;
        return 0;
    }

    cout << "Enter " << size << " elements: ";
    for(int i = 0; i < size; i++){
        cin >> arr[i];
        arrCopy[i] = arr[i]; // Keep original values in second array
    }

    long long comparisons = 0;
    long long swaps = 0;

    cout << "\nNormal Bubble Sort\n"; // Sort first copy
    normalBubbleSort(arr, size, comparisons, swaps);
    cout << "Sorted array: ";
    printArray(arr, size);
    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;

    comparisons = 0;
    swaps = 0;

    cout << "\nOptimized Bubble Sort\n";
    optimizedBubbleSort(arrCopy, size, comparisons, swaps);
    cout << "Sorted array: ";
    printArray(arrCopy, size);
    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;

    return 0;
}
