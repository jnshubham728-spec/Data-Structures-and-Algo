class Solution {
public:
    vector<int> sums;

    int solve(TreeNode* root) {
        if(root == NULL) {
            return 0;
        }

        int left = solve(root->left);
        int right = solve(root->right);

        int sum = root->val + left + right;

        sums.push_back(sum);

        return sum;
    }

    vector<int> findFrequentTreeSum(TreeNode* root) {
        solve(root);

        sort(sums.begin(), sums.end());

        int maxi = 0;

        for(int i = 0; i < sums.size(); i++) {
            int count = 0;

            for(int j = 0; j < sums.size(); j++) {
                if(sums[i] == sums[j])
                    count++;
            }

            maxi = max(maxi, count);
        }

        vector<int> ans;

        for(int i = 0; i < sums.size(); i++) {
            int count = 0;

            for(int j = 0; j < sums.size(); j++) {
                if(sums[i] == sums[j])
                    count++;
            }

            if(count == maxi) {
                if(find(ans.begin(), ans.end(), sums[i]) == ans.end())
                    ans.push_back(sums[i]);
            }
        }

        return ans;
    }
};