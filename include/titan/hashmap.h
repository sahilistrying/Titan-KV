#ifndef TITAN_HASHMAP_H
#define TITAN_HASHMAP_H

#include <vector>
#include <list>
#include <string>
#include <mutex>
#include <shared_mutex>
#include <optional>

namespace titan {
namespace core {

    template <typename K, typename V>
    class ThreadSafeKV {
    private:
        struct Entry { K key; V value; };
        std::vector<std::list<Entry>> table;
        size_t capacity;
        mutable std::shared_mutex mutex_;

        size_t hash(const K& key) const { return std::hash<K>{}(key) % capacity; }

    public:
        explicit ThreadSafeKV(size_t cap = 1024);
        void put(const K& key, const V& value);
        std::optional<V> get(const K& key) const;
    };

} // namespace core
} // namespace titan
#endif
