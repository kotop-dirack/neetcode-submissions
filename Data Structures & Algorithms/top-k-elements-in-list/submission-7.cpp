class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }
        vector<vector<int>> bucket(nums.size() + 1);
        for (const auto& [key, value] : mp) {
            bucket[value].push_back(key);
        }
        vector<int> result;

        for (int i = bucket.size()-1; i > 0; i--) {
            for (const auto& j : bucket[i]){
                result.push_back(j);
                if (result.size() == k) return result;
            }
        }
        return result;
    }
};
