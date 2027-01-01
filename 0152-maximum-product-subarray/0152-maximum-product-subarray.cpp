class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        double maxi = INT_MIN;
        double prefix = 1, suffix = 1;

        for (int i = 0; i < n; i++) {
            if (prefix == 0) prefix = 1;
            if (suffix == 0) suffix = 1;

            prefix *= nums[i];
            suffix *= nums[n - 1 - i];

            maxi = max({maxi, prefix, suffix});
        }

        return (int)maxi;
    }
};