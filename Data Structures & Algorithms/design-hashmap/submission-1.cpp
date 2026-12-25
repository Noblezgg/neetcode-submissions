class MyHashMap {
public:
std::vector<std::vector<std::pair<int,int>>> buckets;

static const int NUM_BUCKETS = 10007;
    MyHashMap() : buckets(NUM_BUCKETS) {
        
    }

    int hash (int key) {
        return key % NUM_BUCKETS;
    }
    
    void put(int key, int value) {
        int idx = hash(key);

        for (auto& [k, v] : buckets[idx]) {
            if (k == key) {
                v = value;
                return;
            }
        }
        buckets[idx].push_back({key, value});
    }
    
    int get(int key) {
        int idx = hash(key);

        for (auto& [k, v] : buckets[idx]) {
            if (k == key) {
                return v;
            }
        }
        return -1;
    }
    
    void remove(int key) {
        int idx = hash(key);
        auto& bucket = buckets[idx];
        for (size_t i = 0; i < bucket.size(); i++) {
            if (bucket[i].first == key) {
                bucket[i] = bucket.back();
                bucket.pop_back();
                return;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */