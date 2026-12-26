class Solution {
public:
    string findLongestWord(string s, vector<string>& dictionary) {
        int sz=s.size();
        string ans="";
        for(int i=0;i<dictionary.size();i++){
            string t=dictionary[i];
            int j=0,temp=t.size(),k=0;
            while(j<sz && k<temp){
                if(s[j]==t[k]){
                    k++;
                }
                j++;
            }
            if(k==temp){
                int curr_sz=ans.size();
                if(ans.size()!=0){
                    if(temp>curr_sz){
                        ans=t;
                    }
                    else if(temp==curr_sz){
                        if(t<ans)ans=t;
                    }
                }
                else ans=t;
            }
        }
        return ans;
    }
};