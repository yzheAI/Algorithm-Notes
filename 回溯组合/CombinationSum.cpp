class Solution {
public:
    vector<vector<int>>res;
    vector<int>path;
    void dfs(vector<int>& candidates, int target, int start, int sum){
        if(target == sum){  //相等则存进res
            res.push_back(path);
            return;
        }
        for (int i = start; i < candidates.size(); i++) {
            // 剪枝（关键优化）
            if (sum + candidates[i] > target) return;

            // 选择
            path.push_back(candidates[i]);

            // 可以重复选 → i 不变
            dfs(candidates, target, i, sum + candidates[i]);

            // 回溯
            path.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
       sort(candidates.begin(),candidates.end());
       dfs(candidates,target,0,0);
       return res;
    }
};
