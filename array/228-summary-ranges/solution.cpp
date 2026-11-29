class Solution{
    public:
        vector<string>summaryRanges(vector<int>&nums){
            vector<string>ans;
            int n=nums.size(),prev=0;
            bool isSequence=false;
            if(n==0)return ans;
            if (n == 1){
                ans.push_back(to_string(nums[0]));
                return ans;
            }
            for(int i=0;i<nums.size()-1;i++){
                if(nums[i]+1 != nums[i+1]){
                    if(isSequence){
                        ans.push_back(to_string(prev)+"->"+to_string(nums[i]));
                    }
                    else ans.push_back(to_string(nums[i]));
                    isSequence=false;
                }
                else if(!isSequence && nums[i]+1 == nums[i+1] ){
                    isSequence=true;
                    prev=nums[i];
                }
            }
            if(isSequence){
                ans.push_back(to_string(prev)+"->"+to_string(nums[n-1]));
            }else ans.push_back(to_string(nums[n-1]));

            return ans;
        }
};