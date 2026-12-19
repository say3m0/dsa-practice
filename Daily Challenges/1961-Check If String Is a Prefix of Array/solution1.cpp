class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int sz_s=s.size();
        for(int i=0,j=0;i<sz_s;){
            if(j >= words.size()) return false;
            int sz=words[j].size();
            string t=words[j];
            if(sz_s-i<(sz)) return false;
            int k;
            for(k=0;k<sz;k++){
                if(s[i]!=t[k])return false;
                i++;
            }
            j++;
        }
        return true;
    }
};