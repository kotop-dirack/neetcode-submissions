class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() < t.size() || s.size() > t.size()){
            return false;
        }
        vector<int>mp1(26);
        vector<int>mp2(26);
        for (int i = 0; i<s.size();i++){
            mp1[s[i]-'a']++;
            mp2[t[i]-'a']++;
        }
        if (mp1 == mp2) return true;
        return false;
    }
};
