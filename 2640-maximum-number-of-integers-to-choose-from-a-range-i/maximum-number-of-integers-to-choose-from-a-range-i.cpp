class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_set<int> s;
        for(int i=0;i<banned.size();i++)
        {
            if(banned[i]<=n)
            {
                s.insert(banned[i]);
            }
        }
    int count=0;
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        if(!s.count(i))
        {
            if(sum+i>maxSum)
            {
                return count;
            }
            sum= sum +i;
            count++;
        }
    }
    return count;
    }
};