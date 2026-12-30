class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<pair<string,int>>v;
        for(auto u: arr){
            bool flag=false;
            for(auto &x: v){
                if(x.first==u){
                    flag=true;
                    x.second++;
                    break;
                }
            }
            if(!flag)v.push_back({u,1});
        }
        int track=0;
        for(auto u:v){
            if(u.second==1){
                track++;
                if(track==k)return u.first;
            }
        }
        return "";
    }
};