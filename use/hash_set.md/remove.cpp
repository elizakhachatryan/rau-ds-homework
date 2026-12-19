template <typename T, typename Hash>
void HashSet<T, Hash>::remove(const T& element) {
    size_t index = getBucketIndex(element);
    auto& bucket = table[index];
    for (auto it = bucket.begin(); it != bucket.end(); ++it) {
        if (*it == element) {
            bucket.erase(it);
            return;
        }
    }
}
