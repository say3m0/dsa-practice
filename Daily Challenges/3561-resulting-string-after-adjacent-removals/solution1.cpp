class Solution {
public:
    string resultingString(string s) {
        string ans="";
        int n=s.size();
        if(n==1)return s;
        for(int i=0,j=1;j<n && i<n; ){
            if(abs((int)s[i]-(int)s[j])%25==1){
                if(i-1>=0)i--;
                j++; 
            }
            else{
                ans+=s[i];
                i+=2;
                j++;
            }
        }
        return ans;
    }
};