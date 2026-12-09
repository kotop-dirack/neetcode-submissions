class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        vector<int>ans;
        vector<pair<int,int>>mp2;
        for (int i = 0; i<nums.size();i++){
            mp[nums[i]]++;
        }

        for (const auto& [key,val] : mp){
            mp2.push_back(make_pair(key,val));
        }
        sort(mp2.begin(),mp2.end(),[](auto& a, auto& b){return a.second > b.second;});
        for (int i = 0; i<k;i++){
            ans.push_back(mp2[i].first);
        }
        return ans;
    }
};
