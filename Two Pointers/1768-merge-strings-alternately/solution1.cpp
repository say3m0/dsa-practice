class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string s="";
        int sz_w1=word1.size(),sz_w2=word2.size(),i=0;
        while(i<sz_w1 && i<sz_w2){
            s+=word1[i];
            s+=word2[i];
            i++;
        }
        if(sz_w1>sz_w2){
            for(int j=i;i<sz_w1;i++)s+=word1[i];
        }
        else{
            for(int j=i;i<sz_w2;i++)s+=word2[i];
        }
        return s;
    }
};