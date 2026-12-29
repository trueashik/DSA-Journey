// ═══════════════════════════════════════════════════════
// Problem: 1023. Time Based Key-Value Store
// Difficulty: Medium
// Topics: Hash Table, String, Binary Search, Design
// Runtime: 149 ms (Beats 12.1%)
// Memory: 139.2 MB (Beats 7.9%)
// Submitted: Dec 29, 2026
// Link: https://leetcode.com/problems/time-based-key-value-store/
// ═══════════════════════════════════════════════════════

class TimeMap {
public:
    TimeMap() {
        
    }
    unordered_map<string,map<int,string>>ump;

    void set(string key, string value, int timestamp) {
        ump[key][timestamp] = value;
    }
    
    string get(string key, int timestamp) {
        auto& m = ump[key];
        auto it = m.lower_bound(timestamp);
        if(ump.find(key) == ump.end()) return "";
        if(it != m.end() && it->first == timestamp) return it->second;
        if(it == m.begin()) return "";
        it--;
        return it->second;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */
