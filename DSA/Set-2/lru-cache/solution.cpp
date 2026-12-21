class LRUCache {
private:
    int capacity;
    list<pair<int, int>> cache;
    unordered_map<int, list<pair<int, int>>::iterator> mp;

public:
    LRUCache(int capacity) {
        this->capacity = capacity;
    }

    int get(int key) {
        if (mp.find(key) == mp.end())
            return -1;

        // Move recently used key to the front
        auto it = mp[key];
        int value = it->second;

        cache.splice(cache.begin(), cache, it);

        return value;
    }

    void put(int key, int value) {
        // If key already exists, update it
        if (mp.find(key) != mp.end()) {
            auto it = mp[key];
            it->second = value;
            cache.splice(cache.begin(), cache, it);
            return;
        }

        // Remove least recently used key if full
        if (cache.size() == capacity) {
            int lruKey = cache.back().first;
            mp.erase(lruKey);
            cache.pop_back();
        }

        // Insert new key at front
        cache.push_front({key, value});
        mp[key] = cache.begin();
    }
};