class LRUCache {
private:
    int cap;
    unordered_map<int, list<pair<int,int>>::iterator> mp;
    list<pair<int,int>> cache; // {key, value}

public:
    LRUCache(int capacity) {
        cap = capacity;
    }

    int get(int key) {
        if (mp.find(key) == mp.end()) return -1;
        // Move accessed node to front (MRU)
        auto it = mp[key];
        int val = it->second;
        cache.erase(it);
        cache.push_front({key, val});
        mp[key] = cache.begin();
        return val;
    }

    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
            // Key exists → update & move to front
            cache.erase(mp[key]);
        } else if (cache.size() == cap) {
            // Evict LRU (last element)
            auto last = cache.back();
            mp.erase(last.first);
            cache.pop_back();
        }
        // Insert new/updated node at front
        cache.push_front({key, value});
        mp[key] = cache.begin();
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */