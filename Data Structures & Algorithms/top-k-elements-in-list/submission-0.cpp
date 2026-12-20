class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> m;

        // Count frequency
        for(int i = 0; i < nums.size(); i++){
            m[nums[i]]++;
        }

        // Store element and frequency
        vector<pair<int,int>> v;

        for(auto it : m){
            v.push_back({it.first, it.second});
        }

        // Sort by frequency (descending)
        sort(v.begin(), v.end(), [](auto &a, auto &b){
            return a.second > b.second;
        });

        // Get top k elements
        vector<int> ans;

        for(int i = 0; i < k; i++){
            ans.push_back(v[i].first);
        }

        return ans;
    }
};