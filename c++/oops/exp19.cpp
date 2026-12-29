#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

template <class T>
void sortArray(T arr[], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swapValues(arr[j], arr[j + 1]);
            }
        }
    }
}

int main() {
    int a = 10, b = 20;

    swapValues(a, b);
    cout << "After Swapping: " << a << " " << b << endl;

    int arr[] = {5, 2, 8, 1, 3};
    int n = 5;

    sortArray(arr, n);

    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}