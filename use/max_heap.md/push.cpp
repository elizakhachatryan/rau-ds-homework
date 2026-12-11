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
    void push(const T& value) {
        heap.push_back(value);
        siftUp(heap.size() - 1);
    }
    void print() const {
        for (const auto& x : heap) {
            std::cout << x << " ";
        }
        std::cout << '\n';
    }
};

int main() {
    MaxHeap<int> heap;
    heap.push(10);
    heap.push(30);
    heap.push(20);
    heap.print();

    return 0;
}
