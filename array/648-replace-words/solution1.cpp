class Solution {
public:
    string replaceWords(vector<string>& d, string s) {
        s.push_back(' ');
        int d_sz = d.size();
        sort(d.begin(), d.end(), [](string a, string b) {
            return a.size() < b.size();
        });
        string ans = "";
        for(int i = 0; i < s.size(); i++) {
            int j = i;
            string t = "";
            while(s[j] != ' ') {
                t += s[j];
                j++;
            }
            bool found = false;
            for(int k = 0; k < d_sz; k++) {
                string d_el = d[k];
                bool flag = true;
                if(d_el.size() > t.size()) continue;
                for(int x = 0; x < d_el.size(); x++) {
                    if(d_el[x] != t[x]) {
                        flag = false;
                        break;
                    }
                }
                if(flag) {
                    ans += d_el;
                    found = true;
                    break;
                }
            }
            if(!found) {
                ans += t;
            }
            ans += ' ';
            i = j;
        }
        ans.pop_back();
        return ans;
    }
};