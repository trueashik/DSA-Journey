// ═══════════════════════════════════════════════════════
// Problem: 883. Car Fleet
// Difficulty: Medium
// Topics: Array, Stack, Sorting, Monotonic Stack
// Runtime: 192 ms (Beats 6.8%)
// Memory: 129.8 MB (Beats 5.8%)
// Submitted: Dec 24, 2026
// Link: https://leetcode.com/problems/car-fleet/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        map<int, double>time;
        int n = speed.size();
        for(int i = 0 ; i < n; i++){
            time[position[i]] = (double)(target - position[i])/speed[i];
        }
        stack<double> st;
        for(auto &it : time){
           if (st.empty()){
            st.push(it.second);
           }else{
            while (!st.empty()){
                if(st.top() <= it.second){
                    st.pop();
                }else break;
            }
            st.push(it.second);
           }

        }
        return st.size();

        
    }
};
