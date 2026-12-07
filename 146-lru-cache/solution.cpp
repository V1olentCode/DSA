// 49 ms | 50 MB
class LRUCache {
private:
    int capacity;
    list<pair<int,int>> dll;
    unordered_map<int, list<pair<int,int>>::iterator> mp;
public:
    LRUCache(int capacity) {
        this->capacity=capacity;
    }
    
    int get(int key) {
        if(mp.find(key) == mp.end()) return -1;
        int value = mp[key]->second;
        dll.erase(mp[key]);
        dll.push_front({key, value});
        mp[key] = dll.begin();
        return value;
    }
    
    void put(int key, int value) {
        if(mp.find(key) != mp.end()) {
            dll.erase(mp[key]);
            dll.push_front({key, value});
            mp[key] = dll.begin();
            return;
        }

        if(dll.size() == capacity) {
            int oldKey = dll.back().first;
            mp.erase(oldKey);
            dll.pop_back();
        }

        dll.push_front({key, value});
        mp[key] = dll.begin();
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */