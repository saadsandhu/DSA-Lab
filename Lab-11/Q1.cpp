/*  Lab 11
    Muhammad Saad
    548277
    BSCS-15-D
    27/11/2026*/

#include <iostream>
using namespace std;

// Function to swap values frfr
void swapValues(int& first, int& second){
    int temp = first; // Store first value temporarily
    first = second;
    second = temp;
}

// Function to mantain a maxheap
void maxHeapify(int arr[], int size, int index){
    int largest = index; // Set largest to first value initially
    int left = 2 * index + 1; // Get index of left child in array
    int right = 2 * index + 2; // Get index of right child in array

    // Use largest to compare instead of comparing with both current and left/right

    if(left < size && arr[left] > arr[largest]){ // Compare with left child, if exist
        largest = left;
    }
    if(right < size && arr[right] > arr[largest]){ // Compare with right child
        largest = right;
    }
    if(largest != index) // If a larger value is found
    {
        swapValues(arr[index], arr[largest]);  // Swap the two values
        maxHeapify(arr, size, largest); // Recursive call on the value that was originally the parent
    }
}

// Function to build a maxheap from an array
void buildMaxHeap(int arr[], int size){
    for(int i = size / 2 - 1; i >= 0; i--) // Loop runs for all non-leaf nodes starting backwards
    {
        maxHeapify(arr, size, i); // Heapify all non-leaf nodes
    }
}

// Function to check maxheap property at all nodes
bool isMaxHeap(int arr[], int size){
    for(int i = 0; i < size; i++)
    {
        int left = 2 * i + 1; // GEt index of left child
        int right = 2 * i + 2;  // Get index of right child

        // Compare with both childs
        if(left < size && arr[i] < arr[left])
        {
            return false;
        }
        if(right < size && arr[i] < arr[right])
        {
            return false;
        }
    }
    // Return true if no comparison fails
    return true;
}

// Function to print array
void printArray(int arr[], int size){
    cout<<"{";
    for(int i = 0; i < size; i++)
    {
        cout << arr[i];
        if(i < size - 1)
        {
            cout << " ";
        }
    }
    cout<<"}";
    cout << endl;
}



int main(){
    // Test heap construction with multiple elements
    int arr[] = {35, 12, 43, 8, 51, 27, 19};
    cout<<"Array before heap construction\n";
    printArray(arr,7);
    buildMaxHeap(arr,7);
    cout<<"Array after heap construction\n";
    printArray(arr,7);
    if(isMaxHeap(arr,7)){
        cout<<"Array is a valid max heap";
    }
    else{
        cout<<"Array is not a valid max heap";
    }

    cout<<endl<<endl;
    // Test heap construction with an empty array
    int arr2[2] = {};
    cout<<"Array before heap construction\n";
    printArray(arr2,0);
    buildMaxHeap(arr2,0);
    cout<<"Array after heap construction\n";
    printArray(arr2,0);
    if(isMaxHeap(arr2,0)){
        cout<<"Array is a valid max heap";
    }
    else{
        cout<<"Array is not a valid max heap";
    }

    cout<<endl<<endl;
    // Test heap construction with a single element
    int arr3[] = {20};
    cout<<"Array before heap construction\n";
    printArray(arr3,1);
    buildMaxHeap(arr3,1);
    cout<<"Array after heap construction\n";
    printArray(arr3,1);
    if(isMaxHeap(arr3,1)){
        cout<<"Array is a valid max heap";
    }
    else{
        cout<<"Array is not a valid max heap";
    }


    return 0;
}
