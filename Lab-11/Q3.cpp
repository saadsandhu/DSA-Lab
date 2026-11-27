/*  Lab 11
    Muhammad Saad
    548277
    BSCS-15-D
    27/11/2026*/

#include <iostream>
using namespace std;

struct Job
{
    int id;
    int priority;
};

class PriorityQueue
{
private:
    Job jobs[20]; // Fixed capacity of 20 jobs
    int size; // Number of jobs currently in queue

    // Function to swap two complete job records
    void swapJobs(int first, int second){
        Job temp = jobs[first]; // Store first job temporarily
        jobs[first] = jobs[second];
        jobs[second] = temp;
    }

    // Function to move a job up while its priority is larger than its parent
    void heapifyUp(int index){
        while(index > 0){ // Continue until root is reached
            int parent = (index - 1) / 2; // Get parent index
            if(jobs[parent].priority >= jobs[index].priority){ // Stop if parent has larger priority
                break;
            }
            swapJobs(parent, index);
            index = parent;
        }
    }

    // Function to move a job down to maintain max heap property
    void heapifyDown(int index){
        while(true){ // Continue until no larger child exists
            int largest = index;
            int left = 2 * index + 1; // Get left child index
            int right = 2 * index + 2; // Get right child index

            if(left < size && jobs[left].priority > jobs[largest].priority){
                largest = left;
            }
            if(right < size && jobs[right].priority > jobs[largest].priority){
                largest = right;
            }
            if(largest == index){
                break;
            }
            swapJobs(index, largest);
            index = largest;
        }
    }

public:
    PriorityQueue(){
        size = 0; // Start with an empty queue
    }

    // Function to insert a job into the priority queue
    bool insertJob(Job job){
        if(size >= 20){ // Check if queue is full
            return false;
        }
        jobs[size] = job;
        size++;
        heapifyUp(size - 1);
        return true;
    }

    // Function to remove the highest priority job
    bool removeJob(Job& job){
        if(size == 0){
            return false;
        }
        job = jobs[0];
        jobs[0] = jobs[size - 1];
        size--;
        if(size > 0){
            heapifyDown(0);
        }
        return true;
    }

    // Function to return the highest priority job without removing it
    bool peekJob(Job& job){
        if(size == 0){
            return false;
        }
        job = jobs[0];
        return true;
    }
};

int main(){
    PriorityQueue queue;
    int choice;

    // Display menu until the user chooses exit
    do{
        cout << "\n1. Insert Job\n";
        cout << "2. Remove Highest Priority Job\n";
        cout << "3. Peek Highest Priority Job\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 1){
            Job job;
            cout << "Enter job ID: ";
            cin >> job.id;
            cout << "Enter priority: ";
            cin >> job.priority;

            if(queue.insertJob(job)){
                cout << "Job inserted." << endl;
            }
            else{
                cout << "Queue is full." << endl;
            }
        }
        else if(choice == 2){
            // Remove the job stored at the root
            Job job;
            if(queue.removeJob(job)){
                cout << "Removed job: ID " << job.id
                     << ", priority " << job.priority << endl;
            }
            else{
                cout << "Queue is empty." << endl;
            }
        }
        else if(choice == 3){
            Job job;
            if(queue.peekJob(job)){
                cout << "Highest priority job: ID " << job.id
                     << ", priority " << job.priority << endl;
            }
            else{
                cout << "Queue is empty." << endl;
            }
        }
        else if(choice != 4){
            cout << "Invalid choice." << endl;
        }
    }
    while(choice != 4);

    return 0;
}
