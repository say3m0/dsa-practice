class Solution {
public:
    vector<int> getStrongest(vector<int>& a, int k) {
        vector<int>ans;
        int sz=a.size();
        sort(a.begin(),a.end());
        int centre=a[(sz-1)/2];
        int l=0,r=sz-1;
        while(k>0){
            if(abs(a[r]-centre)>=abs(a[l]-centre)){
                ans.push_back(a[r]);
                r--;
            }
            else{
                ans.push_back(a[l]);
                l++;
            }
            k--;
        }
        return ans;
    }
};