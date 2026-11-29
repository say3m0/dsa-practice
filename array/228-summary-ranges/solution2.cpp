class Solution
{
public:
    vector<string> summaryRanges(vector<int> &nums)
    {
        vector<string> r;
        int n = nums.size();
        for (int i = 0; i < n;)
        {
            int j = i;
            while (j + 1 < n && (long long)nums[j + 1] == (long long)nums[j] + 1)
                j++;
            r.push_back(i == j ? to_string(nums[i]) : to_string(nums[i]) + "->" + to_string(nums[j]));
            i = j + 1;
        }
        return r;
    }
};