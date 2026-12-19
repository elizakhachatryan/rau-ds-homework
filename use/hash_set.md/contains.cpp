template <typename T, typename Hash>
bool HashSet<T, Hash>::contains(const T& element) const {
    size_t index = getBucketIndex(element);
    for (const auto& item : table[index]) {
        if (item == element) {
            return true;
        }
    }

    return false;
}
