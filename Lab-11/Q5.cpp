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

// Function to sort array using selection sort
void selectionSort(int arr[], int size){
    long long comparisons = 0; // Count element comparisons
    long long swaps = 0; // Count actual swaps

    for(int i = 0; i < size - 1; i++){ // Repeat for each unsorted position
        int minimum = i; // Assume current position has minimum value

        for(int j = i + 1; j < size; j++){ // Search remaining unsorted elements
            comparisons++;
            if(arr[j] < arr[minimum]){ // Update minimum if smaller value is found
                minimum = j;
            }
        }

        if(minimum != i){
            swapValues(arr[i], arr[minimum]);
            swaps++;
        }

        cout << "Pass " << i + 1 << ": ";
        printArray(arr, size);
    }

    cout << "Sorted array: ";
    printArray(arr, size);
    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}

int main(){
    const int capacity = 100;
    int arr[capacity]; // Array used for selection sort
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
    }

    cout << "Original array: ";
    printArray(arr, size);

    selectionSort(arr, size);

    return 0;
}
