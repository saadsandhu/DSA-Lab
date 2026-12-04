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

// Function to perform selection sort
void selectionSort(int arr[], int n){
    // Maintain the counts
    long long comparisons = 0;
    long long swaps = 0;

    for(int i = 0; i < n - 1; i++){
        int minimum = i; // Assume the current position is the minimum

        for(int j = i + 1; j < n; j++){
            comparisons++; // Increment comparison
            if(arr[j] < arr[minimum]){ // Check if this value is smaller
                minimum = j;
            }
        }

        if(minimum != i){ // Only swap if the minimum moved
            swapValues(arr[i], arr[minimum]); // Swap
            swaps++; // Increment swaps
        }

        // This writes stuff
        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n); // This writes the array
        cout << endl;
    }

    // Write stuff again
    cout << "Comparisons: " << comparisons << endl;
    cout << "Actual swaps: " << swaps << endl;
}

int main(){
    int array[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};

    cout << "Mixed array\n";
    selectionSort(array, 5);

    cout << "\nAlready sorted array\n";
    selectionSort(sorted, 5);

    return 0;
}
