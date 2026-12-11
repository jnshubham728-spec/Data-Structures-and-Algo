
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int i = 0;
        int j = 0;

        for(int k = 0; k < t.size(); k++) {
            int a = i;
            int b = j;

            if(a < n && s[a] == t[k])
                i = a + 1;

            if(b < n && s[b] == t[k])
                j = b + 1;

            if(a < n)
                j = max(j, a + 1);
        }

        return j == n || i == n;
    }
};
