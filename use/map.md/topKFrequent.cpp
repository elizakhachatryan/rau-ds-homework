#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

std::vector<int> topKFrequent(const std::vector<int>& nums, int k) {
    std::map<int, int> frequency;
    for (int num : nums) {
        frequency[num]++;
    }
    std::vector<std::pair<int, int>> elements;
    for (auto pair : frequency) {
        elements.push_back({pair.first, pair.second});
    }
    std::sort(elements.begin(), elements.end(), [](const std::pair<int, int>& a, const std::pair<int, int>& b) {
        return a.second > b.second;
    });
    std::vector<int> result;
    for (int i = 0; i < k && i < elements.size(); i++) {
        result.push_back(elements[i].first);
    }
    return result;
}

int main() {
    std::vector<int> nums = {1, 1, 1, 2, 2, 3};
    auto result = topKFrequent(nums, 2);
    for (int num : result) {
        std::cout << num << " ";
    }

    return 0;
}
