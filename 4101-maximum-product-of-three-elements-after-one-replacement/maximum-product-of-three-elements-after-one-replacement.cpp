class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        long long ans = 0;

        ans = max(ans,1LL*nums[0]*nums[1]*100000);
        ans = max(ans, 1LL*nums[n-1]*nums[n-2]*100000);

        ans = max(ans, 1LL * nums[0] * nums[n-1] * (-100000));
        ans = max(ans, 1LL * nums[1] * nums[n-1] * (-100000));

        return ans;
    }
};