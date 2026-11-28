class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        map<char,int>mp1;
        map<char,int>mp2;
        for (int i = 0; i<s1.size();i++){
            mp1[s1[i]]++;
        }
        int l = 0;
        int r = 0;
        while (r < s2.size()){
            int c = 0;
            while ( c != s1.size() ){
                mp2[s2[r]]++;
                c++;
                if (r+1 < s2.size()) r++;
                else{
                    break;
                }
            }
            if (mp1 == mp2) return true;
            l++;
            r=l;
            mp2.clear();
        }
        return false;

    }
};
