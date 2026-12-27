class Solution {
public:
    vector<int> getStrongest(vector<int>& a, int k) {
        int sz=a.size();
        sort(a.begin(),a.end());
        int center=a[(sz-1)/2];
        vector<pair<int,int>>p;
        vector<int>ans;
        for(int i=0;i<sz;i++){
            p.push_back({abs(a[i]-center),a[i]});
        }
        sort(p.rbegin(),p.rend());
        int idx=0;
        for(auto u:p){ 
            if(idx==k)break;
            ans.push_back(u.second);
            idx++;
        }
        return ans;
    }
};