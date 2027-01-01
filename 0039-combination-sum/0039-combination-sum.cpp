
class Solution {
public:
    void solve(int index, vector<int>& candidates, int target,
               vector<vector<int>>& ans, vector<int>& c) {

        int n = candidates.size();

        if(target == 0) {
            ans.push_back(c);
            return;
        }

        if(index == n || target < 0) {
            return;
        }

        // Not Pick
        solve(index + 1, candidates, target, ans, c);

        // Pick (same element can be reused)
        c.push_back(candidates[index]);

        solve(index, candidates, target - candidates[index], ans, c);

        c.pop_back();
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> c;

        solve(0, candidates, target, ans, c);

        return ans;
    }
};
