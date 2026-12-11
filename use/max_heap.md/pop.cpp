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
    void pop() {
        if (heap.empty()) {
            return;
        }
        heap[0] = heap.back();
        heap.pop_back();
        if (!heap.empty()) {
            siftDown(0);
        }
    }
    void test() {
        heap = {30, 10, 20};
        pop();
        for (const auto& x : heap) {
            std::cout << x << " ";
        }
    }
};

int main() {
    MaxHeap<int> heap;
    heap.test();

    return 0;
}
