#include <iostream>
#include <vector>
#include <algorithm>

void heapify(std::vector<int>& arr, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest]) largest = left;
    if (right < n && arr[right] > arr[largest]) largest = right;

    if (largest != i) {
        std::swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

int main() {
    std::vector<int> arr = {12, 45, 8, 30, 56, 17, 22};
    int n = arr.size();

    // Build Max-Heap
    for (int i = n / 2 - 1; i >= 0; i--) heapify(arr, n, i);

    std::cout << "Max-Heap array: ";
    for (int x : arr) std::cout << x << " ";
    
    // Extract Max
    std::cout << "\nAfter Extract-Max: ";
    arr[0] = arr.back();
    arr.pop_back();
    heapify(arr, arr.size(), 0);
    for (int x : arr) std::cout << x << " ";
    return 0;
}