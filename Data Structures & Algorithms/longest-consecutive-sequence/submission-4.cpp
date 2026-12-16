class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>mp(nums.begin(),nums.end());
        int ans = 0;
        int count = 0;
        for (int i = 0; i<nums.size();i++){
            if (mp.count(nums[i]-1)) continue;
            else{
                int bal = nums[i];
                while (mp.count(bal)){
                    count++;
                    bal++;
                }
                ans = max(ans,count);
                count = 0;
            }
        }   
        return ans;
    }
};
