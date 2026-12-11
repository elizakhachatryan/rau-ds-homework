#include <iostream>
#include <vector>
#include <set>

std::vector<int> symmetricDifference(const std::vector<int>& arr1, const std::vector<int>& arr2) {
    std::set<int> set1(arr1.begin(), arr1.end());
    std::set<int> set2(arr2.begin(), arr2.end());
    std::set<int> resultSet;
    for (int num : set1) {
        if (set2.find(num) == set2.end()) {
            resultSet.insert(num);
        }
    }
    for (int num : set2) {
        if (set1.find(num) == set1.end()) {
            resultSet.insert(num);
        }
    }
    return std::vector<int>(resultSet.begin(), resultSet.end());
}

int main() {
    std::vector<int> arr1 = {1, 2, 3, 4};
    std::vector<int> arr2 = {3, 4, 5, 6};
    std::vector<int> result = symmetricDifference(arr1, arr2);
    for (int num : result) {
        std::cout << num << " ";
    }

    return 0;
}
