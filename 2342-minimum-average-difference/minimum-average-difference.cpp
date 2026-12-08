class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long mini=LLONG_MAX;
        long long ans=0;
        long long n = nums.size();
        long long totalsum=0;
        for(int i=0;i<n;i++) {
totalsum = totalsum+nums[i];
        }
            long long lsum=0;
           for(int i=0;i<n;i++) {

           lsum = lsum+nums[i];
           long long rsum = totalsum -lsum;
            long long lavg =lsum/(i+1);
            long long ravg =0;
            if(i!=n-1) {
             ravg = rsum/(n-i-1);
            }
            long long diff = llabs(lavg-ravg);
if(diff<mini) {
    mini= diff;
ans=i;
}
        }
        return ans;
    }
};