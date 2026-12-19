#include <iostream>
#include <vector>
#include <list>
#include <functional>
#include <cstddef>

template <
    typename T,
    typename Hash = std::hash<T>
>
class HashSet {
private:
    using Element = T;
    using Bucket = std::list<Element>;
    std::vector<Bucket> table;
    Hash hasher;
    size_t num_buckets;
    size_t getBucketIndex(const T& element) const {
        return hasher(element) % num_buckets;
    }

public:
    explicit HashSet(size_t initial_buckets = 101)
        : table(initial_buckets == 0 ? 1 : initial_buckets),
          hasher(),
          num_buckets(initial_buckets == 0 ? 1 : initial_buckets)
    {
    }
};

int main() {
    HashSet<int> set(10);
    std::cout << "HashSet created successfully!" << std::endl;

    return 0;
}
