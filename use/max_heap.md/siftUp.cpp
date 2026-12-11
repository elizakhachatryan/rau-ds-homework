#include <iostream>
#include <vector>
#include <algorithm>

template <typename T>
class MaxHeap {
private:
    std::vector<T> heap;
    size_t parent(size_t i) const {
        return (i - 1) / 2;
    }
    void siftUp(size_t i) {
        while (i > 0 && heap[i] > heap[parent(i)]) {
            std::swap(heap[i], heap[parent(i)]);
            i = parent(i);
        }
    }

public:
    MaxHeap() {}
    void test() {
        heap = {50, 30, 20, 10, 40};
        siftUp(4);
        for (const auto& x : heap) {
            std::cout << x << " ";
        }
    }
};

int main() {
    MaxHeap<int> h;
    h.test();

    return 0;
}
