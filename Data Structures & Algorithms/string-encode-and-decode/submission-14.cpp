class Solution {
public:

    string encode(vector<string>& strs) {
        string s;
        for(int i = 0; i<strs.size();i++){
            s+=to_string(strs[i].size());
            s.push_back('#');
            s+=strs[i];
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        string bal;
        int l = 0;
        int r = l;
        int k = 0;
        while (r < s.size()){
            while(r < s.size() && s[r] != '#'){
                r++;
            }
            k = stoi(s.substr(l,r-l));
            l = r+1;
            l = l+k;
            r++;
            while (k){
                bal.push_back(s[r]);
                k--;
                r++;
            }
            ans.push_back(bal);
            bal.clear();
        }
        return ans;
    }
};