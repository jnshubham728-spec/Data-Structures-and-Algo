class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        for(int i=0;i<nums.size();i++) {
            int a =nums[i]; 
            int b =0;
             while(a>0) {
              
            int d = a%10;
            b = b*10 +d;

            a=a/10;
            
            }
            
            int c = 0;

            for(int j=0; j<nums.size(); j++) {
                if(nums[j] == b) {
                    c++;
                    break;
                }
            }

            if(c == 0) {
                return nums[i];
            }
        } 
        return -1;
    }
};