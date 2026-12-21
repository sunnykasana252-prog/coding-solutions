
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(int i = 0; i < nums.size(); i++) {
            int c = nums[i];
            m[c]++;
        }
        priority_queue<pair<int,int>> pq;

        for(auto i : m) {
            pq.push({i.second, i.first});
        }
        vector<int> ans;
        while(k > 0 && !pq.empty()) {
         pair<int,int> p = pq.top();
            pq.pop();
            int c = p.second;
            ans.push_back(c);
            k--;
        }

        return ans;
    }
};
