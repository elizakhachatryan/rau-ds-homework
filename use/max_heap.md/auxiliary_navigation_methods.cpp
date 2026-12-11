#include <iostream>
#include <vector>

template <typename T>
class MaxHeap {
private:
    std::vector<T> heap;
    size_t parent(size_t i) const {
        return (i - 1) / 2;
    }
    size_t leftChild(size_t i) const {
        return 2 * i + 1;
    }
    size_t rightChild(size_t i) const {
        return 2 * i + 2;
    }

public:
    MaxHeap() {}
    void test() {
        std::cout << "parent(1): " << parent(1) << '\n';
        std::cout << "leftChild(1): " << leftChild(1) << '\n';
        std::cout << "rightChild(1): " << rightChild(1) << '\n';
    }
};

int main() {
    MaxHeap<int> h;
    h.test();

    return 0;
}
