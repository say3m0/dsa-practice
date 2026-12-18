class Solution {
public:
    int longestMountain(vector<int>& arr) {
        
        int n = arr.size();
        // increasing subarray from begining;
        vector<int> p(n,0);
        p[0] = 1;
        for(int i = 1; i < n ; i++){
            if(arr[i] > arr[i-1]) p[i] = p[i-1]+1;
            else p[i] = 1;
        }

        // now iterate from end;
        int longest = 0;
        int len = 1;
        for(int i = n-2; i >= 0; i--){
            if(arr[i] > arr[i+1]) len++;
            else len = 1;

            if(len > 1 && p[i] > 1) longest = max(longest, len + p[i]-1);
        }

        return longest;
    }
};