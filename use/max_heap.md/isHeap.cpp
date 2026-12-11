#include <iostream>
#include <vector>

template <typename T>
class MaxHeap {
public:
    static bool isHeap(const std::vector<T>& data) {
        for (size_t i = 0; i < data.size(); i++) {
            size_t left = 2 * i + 1;
            size_t right = 2 * i + 2;
            if (left < data.size() && data[i] < data[left]) {
                return false;
            }
            if (right < data.size() && data[i] < data[right]) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    std::vector<int> validHeap = {50, 30, 20, 10, 5};
    std::vector<int> invalidHeap = {10, 30, 20, 50, 5};
    bool result1 = MaxHeap<int>::isHeap(validHeap);
    bool result2 = MaxHeap<int>::isHeap(invalidHeap);
    std::cout << result1 << '\n';
    std::cout << result2 << '\n';

    return 0;
}
