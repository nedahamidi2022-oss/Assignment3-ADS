#include <iostream>
#include <vector>
#include <algorithm>

struct Pair { int min, max; };

Pair getMinMax(std::vector<int>& arr, int low, int high) {
    if (low == high) return {arr[low], arr[low]};
    int mid = low + (high - low) / 2;
    Pair left = getMinMax(arr, low, mid);
    Pair right = getMinMax(arr, mid + 1, high);
    return {std::min(left.min, right.min), std::max(left.max, right.max)};
}

int main() {
    std::vector<int> arr = {12, 45, 8, 30, 56, 17, 22};
    Pair res = getMinMax(arr, 0, arr.size() - 1);
    std::cout << "Range: " << (res.max - res.min);
    return 0;
}