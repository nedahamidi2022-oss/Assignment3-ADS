#include <iostream>
#include <vector>

int partition(std::vector<int>& arr, int low, int high) {
    int pivot = arr[low]; 
    int i = low;
    for (int j = low + 1; j <= high; j++) {
        if (arr[j] < pivot) {
            i++;
            std::swap(arr[i], arr[j]);
        }
    }
    std::swap(arr[low], arr[i]);
    return i;
}

int main() {
    std::vector<int> arr = {12, 45, 8, 30, 56, 17, 22};
    int pivotIdx = partition(arr, 0, arr.size() - 1);
    
    std::cout << "Pivot final index: " << pivotIdx << "\nArray: ";
    for (int x : arr) std::cout << x << " ";
    return 0;
}