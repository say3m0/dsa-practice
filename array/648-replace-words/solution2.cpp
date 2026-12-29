class Solution {
public:
    string replaceWords(vector<string>& d, string s) {
        unordered_set<string> st;
        for(auto x : d) {
            st.insert(x);
        }
        string ans = "";
        string t = "";
        for(int i = 0; i <= s.size(); i++) {
            if(i == s.size() || s[i] == ' ') {
                string temp = "";
                bool found = false;
                for(int j = 0; j < t.size(); j++) {
                    temp += t[j];
                    if(st.find(temp) != st.end()) {
                        ans += temp;
                        found = true;
                        break;
                    }
                }
                if(!found) {
                    ans += t;
                }
                if(i != s.size()) {
                    ans += ' ';
                }
                t = "";
            }
            else {
                t += s[i];
            }
        }
        return ans;
    }
};