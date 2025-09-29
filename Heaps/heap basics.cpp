#include <iostream>
using namespace std;

class Heap {
public:
    int arr[100];  // 0-based indexing
    int size;

    Heap() {
        size = 0;
    }

    // Insert an element into the heap
    void insert(int val) {
        arr[size] = val;
        int index = size;
        size++;

        // Heapify up (for max heap)
        while (index > 0) {
            int parent = (index - 1) / 2;
            if (arr[parent] < arr[index]) {
                swap(arr[parent], arr[index]);
                index = parent;
            } else {
                return;
            }
        }
    }

    // Print the heap
    void print() {
        for (int i = 0; i < size; i++)  
            cout << arr[i] << " ";
        cout << endl;
    }

    // Delete the root (max element) from the heap
    void deleteFromHeap() {
        if (size == 0) {
            cout << "Heap is empty" << endl;
            return;
        }

        // Replace root with last element
        arr[0] = arr[size - 1];
        size--;

        // Heapify Down
        int i = 0;
        while (i < size) {
            int left = 2 * i + 1;
            int right = 2 * i + 2;
            int largest = i;

            if (left < size && arr[left] > arr[largest]) {
                largest = left;
            }
            if (right < size && arr[right] > arr[largest]) {
                largest = right;
            }

            if (largest != i) {
                swap(arr[i], arr[largest]);
                i = largest;
            } else {
                return;
            }
        }
    }
};

void heapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])  
        largest = left;
    
    if (right < n && arr[right] > arr[largest])  
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest); // Recursive call
    }
}

// Build heap from an array
void buildHeap(int arr[], int n) {
    for (int i = (n / 2) - 1; i >= 0; i--) 
        heapify(arr, n, i);
}
void heapSort(int arr[],int n){
    int size=n;
    while(size>0)
    {
        swap(arr[size-1],arr[0]);
        size--;
        heapify(arr,size,0);
    }
}

int main() 
{
    Heap h;
    h.insert(50);
    h.insert(55);
    h.insert(70);
    h.insert(52);
    h.insert(60);
    h.insert(18);
    h.insert(49);
    
    cout << "Heap after all insertions: ";
    h.print();

    h.deleteFromHeap();
    cout << "Heap after deleting root: ";
    h.print();

    int arr[] = {70, 77, 65, 50, 54, 100, 85};
    int n = sizeof(arr) / sizeof(arr[0]);

    buildHeap(arr, n);

    cout << "Array after heapify: ";
    for (int i = 0; i < n; i++)  
        cout << arr[i] << " ";
    cout << endl;
    
    heapSort(arr,n);
    cout << "Array after heap sort: ";
    for (int i = 0; i < n; i++)  
        cout << arr[i] << " ";
    cout << endl;

    return 0;
}
//in a complete binary tree leaf node lie from n/2+1 index to n-1th index
