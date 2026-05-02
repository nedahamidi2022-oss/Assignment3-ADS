#include <iostream>
#include <vector>

void merge(std::vector<int>& left, std::vector<int>& right) {
    std::vector<int> merged;
    int i = 0, j = 0;
    while (i < left.size() && j < right.size()) {
        if (left[i] <= right[j]) merged.push_back(left[i++]);
        else merged.push_back(right[j++]);
    }
    while (i < left.size()) merged.push_back(left[i++]);
    while (j < right.size()) merged.push_back(right[j++]);

    for (int x : merged) std::cout << x << " ";
}

int main() {
    std::vector<int> L = {8, 12, 30, 45};
    std::vector<int> R = {17, 22, 56};
    std::cout << "Merged final array: ";
    merge(L, R);
    return 0;
}