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

// Function to perform insertion sort
void insertionSort(int arr[], int n){
    // Maintain the counts
    long long comparisons = 0;
    long long shifts = 0;

    for(int i = 1; i < n; i++){
        int key = arr[i]; // Save the current value before shifting
        int j = i - 1; // Start checking the sorted prefix

        cout << "Iteration " << i << ": key = " << key << endl;

        while(j >= 0){
            comparisons++; // Increment comparison
            if(arr[j] > key){ // Shift values larger than the key
                arr[j + 1] = arr[j]; // Shift right
                shifts++; // Increment shifts
                cout << "  Shift " << arr[j] << " right; ";
                printArray(arr, n); // This writes the array
                cout << endl;
                j--;
            }
            else{
                break;
            }
        }

        arr[j + 1] = key; // Place the key in the gap
        cout << "  After insertion: ";
        printArray(arr, n);
        cout << endl;
    }

    // Write stuff again
    cout << "Comparisons: " << comparisons << endl;
    cout << "Right shifts: " << shifts << endl;
}

int main(){
    int array[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};

    cout << "Mixed array\n";
    insertionSort(array, 5);

    cout << "\nAlready sorted array\n";
    insertionSort(sorted, 5);

    cout << "\nNote: arr[j] > key keeps equal elements in their original relative order." << endl;
    cout << "Sorted input needs no shifts because every key is already after a larger-or-equal prefix." << endl;
    cout << "Nearly sorted input works well because only a few nearby elements need shifting." << endl;

    return 0;
}
