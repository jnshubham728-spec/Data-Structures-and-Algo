class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        
        vector<int> v;
        for(int i=0;i<b.size();i++) {
            int c =0;
            for(int j=0;j<b.size();j++) {
                if(b[i]==b[j]) {
                    c++;        
                }
            }
                if(c%2!=0) {
                    v.push_back(b[i]);
            }
        }
        sort(v.begin(), v.end());

        vector<int> ans;

        for(int i = 0; i < v.size(); i++) {
            if(i == 0||v[i] != v[i-1]) {
                ans.push_back(v[i]);
            }
        }

        return ans;
    }
};