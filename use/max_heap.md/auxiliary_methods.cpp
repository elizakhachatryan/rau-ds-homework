#include <iostream>
#include <vector>
#include <algorithm>

template <typename T>
class MaxHeap {
private:
    std::vector<T> heap;

public:
    MaxHeap() {}
    const T& top() const {
        return heap[0];
    }
    size_t size() const {
        return heap.size();
    }
    bool empty() const {
        return heap.empty();
    }
    void clear() {
        heap.clear();
    }
    void push(const T& value) {
        heap.push_back(value);
        size_t i = heap.size() - 1;
        while (i > 0 && heap[i] > heap[(i - 1) / 2]) {
            std::swap(heap[i], heap[(i - 1) / 2]);
            i = (i - 1) / 2;
        }
    }
};

int main() {
    MaxHeap<int> heap;
    heap.push(5);
    heap.push(10);
    std::cout << heap.top() << std::endl;
    std::cout << heap.size() << std::endl;
    std::cout << heap.empty() << std::endl;
    heap.clear();
    std::cout << heap.empty() << std::endl;

    return 0;
}
