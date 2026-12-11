#include <iostream>
#include <set>
#include <cstdlib>

int findClosest(const std::set<int>& s, int target) {
    if (s.empty()) {
        return -1;
    }
    auto it = s.lower_bound(target);
    if (it == s.begin()) {
        return *it;
    }
    if (it == s.end()) {
        return *std::prev(it);
    }
    int upper = *it;
    int lower = *std::prev(it);
    if (target - lower <= upper - target) {
        return lower;
    }
    return upper;
}

int main() {
    std::set<int> s = {1, 5, 10, 15, 20};
    std::cout << findClosest(s, 12) << '\n';
    std::cout << findClosest(s, 13) << '\n';

    return 0;
}
