#include <iostream>
#include <vector>

int main() {
    std::vector<int> arr = {12, 45, 8, 30, 56, 17, 22};
    int target = 30, count = 0;
    for (int i = 0; i < arr.size(); i++) {
        count++;
        if (arr[i] == target) break;
    }
    std::cout << "Target 30 found with " << count << " comparisons.";
    return 0;
}