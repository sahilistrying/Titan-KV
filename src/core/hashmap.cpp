#include "../../include/titan/hashmap.h"

namespace titan {
namespace core {

    template <typename K, typename V>
    ThreadSafeKV<K, V>::ThreadSafeKV(size_t cap) : capacity(cap) {
        table.resize(capacity);
    }

    template <typename K, typename V>
    void ThreadSafeKV<K, V>::put(const K& key, const V& value) {
        std::unique_lock<std::shared_mutex> lock(mutex_);
        size_t index = hash(key);
        for (auto& entry : table[index]) {
            if (entry.key == key) {
                entry.value = value;
                return;
            }
        }
        table[index].push_back({key, value});
    }

    template class ThreadSafeKV<std::string, std::string>;

} // namespace core
}
