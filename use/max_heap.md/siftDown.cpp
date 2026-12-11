#include <iostream>
#include <vector>
#include <algorithm>

template <typename T>
class MaxHeap {
private:
    std::vector<T> heap;
    size_t leftChild(size_t i) const {
        return 2 * i + 1;
    }
    size_t rightChild(size_t i) const {
        return 2 * i + 2;
    }
    void siftDown(size_t i) {
        while (leftChild(i) < heap.size()) {
            size_t largest = leftChild(i);
            if (rightChild(i) < heap.size() && heap[rightChild(i)] > heap[largest]) {
                largest = rightChild(i);
            }
            if (heap[i] >= heap[largest]) {
                break;
            }
            std::swap(heap[i], heap[largest]);
            i = largest;
        }
    }

public:
    MaxHeap() {}
    void test() {
        heap = {5, 40, 20, 10, 30};
        siftDown(0);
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
