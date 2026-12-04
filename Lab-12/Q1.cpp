/*  Lab 12
    Muhammad Saad
    548277
    BSCS-15-D
    4/12/2026
*/

#include <iostream>
using namespace std;

// Function to print array
void printArray(int arr[], int n){
    cout << "{"; // Brackets for aesthetics
    for(int i = 0; i < n; i++){ // Loop
        if(i > 0){ // Space after each element except the first one
            cout << " ";
        }
        cout << arr[i]; // Printing
    }
    cout << "}"; // Brackets to mantain aesthetics
}

// Function to swap values
void swapValues(int& first, int& second){
    int temporary = first;
    first = second;
    second = temporary;
}

// Function to perform bubble sort
void bubbleSort(int arr[], int n){
    // Mantain th counts
    int comparisons = 0;
    int swaps = 0;

    // Nested loop
    for(int pass = 0; pass < n - 1; pass++){
        for(int i = 0; i < n - pass - 1; i++){
            comparisons++; // Increment comparison
            if(arr[i] > arr[i + 1]){
                swapValues(arr[i], arr[i + 1]); // Swap
                swaps++; // Increment Swaps
            }
        }

        // This writes stuff
        cout << "Normal pass " << pass + 1 << ": ";
        printArray(arr, n); // This writes array
        cout << endl;
    }

    // Write stuff again
    cout << "Normal comparisons: " << comparisons << endl;
    cout << "Normal swaps: " << swaps << endl;
}

// Bubble sort with a flag
void bubbleSortOptimized(int arr[], int n){
    int comparisons = 0;
    int swaps = 0;

    // Everything else is same
    for(int pass = 0; pass < n - 1; pass++){
        bool swapped = false; // The flag in question

        for(int i = 0; i < n - pass - 1; i++){
            comparisons++;
            if(arr[i] > arr[i + 1]){
                swapValues(arr[i], arr[i + 1]);
                swaps++;
                swapped = true;
            }
        }

        cout << "Optimized pass " << pass + 1 << ": ";
        printArray(arr, n);
        cout << endl;

        if(!swapped){ // Checking if array is already sorted
            cout << "No swap occurred, array is sorted" << endl;
            break;
        }
    }

    // Writing another block of stuff
    cout << "Optimized comparisons: " << comparisons << endl;
    cout << "Optimized swaps: " << swaps << endl;
}

int main(){
    int array[] = {6, 2, 4, 5, 1};
    int arrayV2[] = {6, 2, 4, 5, 1};
    int array2[] = {1, 2, 4, 5, 6};
    int array2V2[] = {1, 2, 4, 5, 6};

    cout << "Mixed array\n";
    cout << "Normal bubble sort\n";
    bubbleSort(array, 5);

    cout << "\nOptimized bubble sort\n";
    bubbleSortOptimized(arrayV2, 5);

    cout << "\nAlready sorted array\n";
    cout << "Normal bubble sort\n";
    bubbleSort(array2, 5);

    cout << "\nOptimized bubble sort\n";
    bubbleSortOptimized(array2V2, 5);

    return 0;
}
