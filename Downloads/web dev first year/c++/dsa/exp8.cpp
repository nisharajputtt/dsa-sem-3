
#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;

// Heapify Function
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
        heapify(arr, n, largest);
    }
}

// Heap Sort
void heapSort(int arr[], int n) {

    // Build Max Heap
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    // Extract elements
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

int main() {
    int arr[] = {40, 10, 30, 50, 20};
    int n = 5;

    cout << "Original Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    heapSort(arr, n);

    cout << "\nSorted Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    // Priority Queue
    priority_queue<int> pq;

    cout << "\n\nPriority Queue Operations\n";

    // INSERT
    pq.push(30);
    pq.push(10);
    pq.push(50);
    pq.push(20);

    cout << "After Insertion: ";
    priority_queue<int> temp = pq;

    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }

    // TOP / PEEK
    cout << "\nTop Element: " << pq.top();

    // DELETE
    pq.pop();

    cout << "\nAfter Deletion: ";
    temp = pq;

    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }

    cout << "\nTop Element: " << pq.top();

    return 0;
}
