/*  Lab 12
    Muhammad Saad
    548277
    BSCS-15-D
    4/12/2026
*/
#include <iostream>
using namespace std;

// Maintain the count and trace flag outside the functions.
int quickComparisons = 0;
bool traceFirstPartition = true;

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

// Square brackets make it obvious which value is the pivot
void printMarkedArray(int arr[], int n, int pivotIndex){
    cout << "{";
    for(int i = 0; i < n; i++){
        if(i > 0){
            cout << " ";
        }
        if(i == pivotIndex){
            cout << "[" << arr[i] << "]";
        }
        else{
            cout << arr[i];
        }
    }
    cout << "}";
}

// A normal swap, used whenever two array positions need to change places.
void swapValues(int& first, int& second){
    int temporary = first;
    first = second;
    second = temporary;
}

// Function to place the Lomuto pivot
int partition(int arr[], int low, int high){
    // Lomuto uses the last element as the pivot
    int pivot = arr[high];
    int i = low - 1;

    if(traceFirstPartition){
        cout << "\nFirst Lomuto partition trace\n";
        cout << "low = " << low << ", high = " << high
             << ", pivot = " << pivot << ", i = " << i << endl;
    }

    for(int j = low; j <= high - 1; j++){
        quickComparisons++; // Increment comparison
        if(traceFirstPartition){
            cout << "j = " << j << ", arr[j] = " << arr[j]
                 << ", i = " << i;
        }

        // Values equal to the pivot can go on the left too
        if(arr[j] <= pivot){
            i++;
            swapValues(arr[i], arr[j]); // Swap
            if(traceFirstPartition){
                cout << " <= pivot, new i = " << i << ", swap made";
            }
        }
        else if(traceFirstPartition){
            cout << " > pivot, no swap";
        }

        if(traceFirstPartition){
            cout << endl;
        }
    }

    // Put the pivot between the smaller and larger values
    swapValues(arr[i + 1], arr[high]);
    int pivotIndex = i + 1;

    if(traceFirstPartition){
        cout << "Pivot placed at index " << pivotIndex << ": ";
        printMarkedArray(arr, high + 1, pivotIndex);
        cout << " (pivot marked with brackets)" << endl;
        traceFirstPartition = false;
    }

    return pivotIndex;
}

// Function to perform quick sort
void quickSort(int arr[], int low, int high){
    // Empty ranges and ranges with one element are already sorted
    if(low >= high){
        return;
    }

    int pivotIndex = partition(arr, low, high);
    int pivotValue = arr[pivotIndex];

    // Show exactly where the pivot ended up and what ranges come next.
    cout << "Partition result: ";
    printMarkedArray(arr, high + 1, pivotIndex);
    cout << "; pivot=" << pivotValue << ", pivotIndex=" << pivotIndex
         << ", ranges=[" << low << "," << pivotIndex - 1 << "] and ["
         << pivotIndex + 1 << "," << high << "]" << endl;

    cout << "Array after partition: ";
    if(high >= 0){
        printArray(arr, high + 1);
    }
    else{
        printArray(arr, 0);
    }
    cout << endl;

    // The pivot is already in the right spot, so it is not included again.
    quickSort(arr, low, pivotIndex - 1);
    quickSort(arr, pivotIndex + 1, high);
}

int main(){
    int array[] = {6, 2, 4, 5, 3};
    int sorted[] = {1, 2, 3, 4, 5};

    cout << "Mixed array\n";
    quickComparisons = 0;
    traceFirstPartition = true;
    quickSort(array, 0, 4);
    cout << "Pivot comparisons: " << quickComparisons << endl;

    cout << "\nAlready sorted array\n";
    quickComparisons = 0;
    traceFirstPartition = false;
    quickSort(sorted, 0, 4);
    cout << "Pivot comparisons: " << quickComparisons << endl;

    /*One partition only places the pivot; it does not sort the whole array
    The pivot is excluded because it is already in its final position
    With the last element as pivot, sorted or reverse input can create an empty
    partition and an n - 1 partition, giving O(n^2) time and O(n) stack space
    Each recursive range is still smaller because it excludes pivotIndex.*/

    return 0;
}
