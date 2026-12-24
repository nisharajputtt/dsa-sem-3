
#include <iostream>
#include <vector>
using namespace std;

class MaxHeap {
    vector<int> heap;

public:
    void insert(int value) {
        heap.push_back(value);

        int i = heap.size() - 1;

        while (i > 0 && heap[(i - 1) / 2] < heap[i]) {
            swap(heap[i], heap[(i - 1) / 2]);
            i = (i - 1) / 2;
        }
    }

    void deleteRoot() {
        if (heap.empty()) {
            cout << "Heap is Empty\n";
            return;
        }

        heap[0] = heap.back();
        heap.pop_back();

        int i = 0;
        int n = heap.size();

        while (true) {
            int largest = i;
            int left = 2 * i + 1;
            int right = 2 * i + 2;

            if (left < n && heap[left] > heap[largest])
                largest = left;

            if (right < n && heap[right] > heap[largest])
                largest = right;

            if (largest == i)
                break;

            swap(heap[i], heap[largest]);
            i = largest;
        }
    }

    void peek() {
        if (heap.empty())
            cout << "Heap is Empty\n";
        else
            cout << "Top Element: " << heap[0] << endl;
    }

    void display() {
        cout << "Heap: ";

        for (int x : heap)
            cout << x << " ";

        cout << endl;
    }
};

int main() {
    MaxHeap h;

    h.insert(40);
    h.insert(20);
    h.insert(60);
    h.insert(10);
    h.insert(50);

    cout << "Initial ";
    h.display();

    h.peek();

    h.insert(70);
    cout << "After Insertion ";
    h.display();

    h.deleteRoot();
    cout << "After Deletion ";
    h.display();

    h.peek();

    return 0;
}
