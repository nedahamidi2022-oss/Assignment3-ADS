#include <iostream>
#include <vector>

void binarySearchTrace(std::vector<int> arr, int target) {
    int low = 0, high = arr.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        std::cout << "Low: " << low << " Mid: " << mid << " High: " << high << "\n";
        if (arr[mid] == target) return;
        if (arr[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
}

int main() {
    std::vector<int> sorted = {8, 12, 17, 22, 30, 45, 56};
    binarySearchTrace(sorted, 17);
    return 0;
}