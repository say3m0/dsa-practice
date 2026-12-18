
class Solution {
public:
    int longestMountain(vector<int>& a) {
        int ans=0,cnt=0;
        bool up=false,down=false;

        for(int i=1;i<a.size();i++){
            if(a[i]>a[i-1]){
                if(down){
                    ans=max(ans,cnt);
                    cnt=1;
                }
                else if(!up){//new increasing hill
                    cnt=1;
                }
                up=true;
                down=false;
                cnt++;
            }
            else if(a[i]<a[i-1] && up){
                cnt++;
                down=true;
            }
            else{
                if(down)ans=max(ans,cnt);
                cnt = 0;
                up = false;
                down = false;
}
        }
        if(down) ans=max(ans,cnt);
        return ans;
    }
};
