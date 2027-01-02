// Leetcode : Combination Sum

class Solution {
public:
    void find(vector<int>& candidates , int idx, int target , vector<int>& combin , vector<vector<int>>& ans) {
        if(idx == candidates.size() || target < 0) return;

        if(target == 0) {
            ans.push_back(combin);  
            return;
        }
                        
        combin.push_back(candidates[idx]);
        // find(candidates , idx + 1 , target - candidates[idx] , combin , ans);
        find(candidates , idx , target - candidates[idx] , combin , ans);
        combin.pop_back();
        find(candidates , idx + 1, target , combin , ans);

        return;
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> combin;
        find(candidates , 0 , target , combin , ans);
        return ans;      
    }
};