class Solution {
public:
    int secondHighest(string s) {
        vector<int> v;
        for(int i=0;i<s.size();i++) {
            if(s[i]>='0' && s[i]<='9') {
                v.push_back(s[i]-'0');
            }
        }
        sort(v.begin(),v.end());
        for(int i=v.size()-1;i>0;i--) {
            if(v[i]!=v[i-1] ) {
                return v[i-1];
            }
        }
        return -1;
    }
};