class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>>mp;
        string key = "";
        for (int i = 0; i<strs.size();i++){
            vector<char>k(26);
            for (int j = 0; j<strs[i].size();j++){
                k[strs[i][j] - 'a']++;
            }
        
            for (int i = 0; i<k.size();i++){
                key.push_back(k[i]);
            }
            mp[key].push_back(strs[i]);
            key.clear();
        }
        vector<vector<string>>result;
        for (const auto& [key, value] : mp){
            result.push_back(value);
        }
        return result;
    }
};
