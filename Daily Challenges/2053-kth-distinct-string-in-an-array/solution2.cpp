class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int>mp;
        for(auto u: arr){
            mp[u]++;
        }
        int track=0;
        for(auto u:arr){
            if(mp[u]==1){
                track++;
                if(track==k)return u;
            }
        }
        return "";
    }
};