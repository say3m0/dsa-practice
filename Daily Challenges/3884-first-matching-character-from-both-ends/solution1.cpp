class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0,n=s.size();
        while(i<=n/2){
            if(s[i]==s[n-1-i])return i;
            i++;
        }
        return -1;
    }
};