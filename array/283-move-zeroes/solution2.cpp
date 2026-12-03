class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size();
        for(int i=0,j=1;j<n;){
            if(nums[i]==0){
                if(nums[j]!=0){
                    swap(nums[i],nums[j]);
                    i++;
                }
            }
            if(nums[i]!=0)i++;
            j++;
        }
    }
};