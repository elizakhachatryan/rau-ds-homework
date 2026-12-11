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
    MaxHeap(const std::vector<T>& data) {
        heap = data;
        for (int i = static_cast<int>(heap.size()) / 2 - 1; i >= 0; i--) {
            siftDown(i);
        }
    }
    const T& top() const {
        return heap[0];
    }
    void print() const {
        for (const auto& x : heap) {
            std::cout << x << " ";
        }
        std::cout << '\n';
    }
};

int main() {
    std::vector<int> data = {4, 10, 3, 5, 1};
    MaxHeap<int> heap(data);
    std::cout << "Maximum: " << heap.top() << '\n';
    std::cout << "Heap: ";
    heap.print();

    return 0;
}
