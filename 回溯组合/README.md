# 039. Combination Sum

## 题目描述
给定一个 **整数数组 candidates** 和一个目标数 target，找出 candidates 中可以使数字和为 target 的 **所有组合**。  
- **每个数字可以无限制重复使用**  
- 组合内数字顺序无要求  

### 示例
输入：candidates = [2,3,6,7], target = 7  
输出：[[2,2,3],[7]]

输入：candidates = [2,3,5], target = 8  
输出：[[2,2,2,2],[2,3,3],[3,5]]

---

## 题目分析
1. 使用 **回溯 DFS**  
2. 核心要点：
   - 每个数字可以重复使用 → 递归时 `start = i`  
   - 剪枝 → 排序数组后，`sum + candidates[i] > target` → break  
   - 回溯 → push → dfs → pop

---

## 解题步骤

1. **排序数组**  
   - 为剪枝做准备  
   ```cpp
   sort(candidates.begin(), candidates.end());

2. **DFS 递归函数**
    参数：
    candidates
    target
    start index
    当前 path（组合）
    当前 sum
    递归逻辑：
    sum == target → push path → return
    sum + candidates[i] > target → break
    push candidates[i] → dfs(i) → pop_back()
3. **返回结果**
