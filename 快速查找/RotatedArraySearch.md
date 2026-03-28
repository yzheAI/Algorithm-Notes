# Rotated Array Search

## 项目描述
本项目实现了在旋转排序数组中使用二分查找搜索目标值的算法（LeetCode 33: Search in Rotated Sorted Array）。

- 时间复杂度: O(log n)
- 空间复杂度: O(1)


### 1. 基本思路
1. 利用二分查找，因为旋转数组至少有一半是有序的。
2. 每次判断左半部分是否有序：
   - 如果 `nums[l] <= nums[mid]`，左半部分有序：
     - 如果 target 在 `[nums[l], nums[mid]]` 范围内 → 搜左半部分
     - 否则 → 搜右半部分
   - 否则右半部分有序：
     - 如果 target 在 `[nums[mid], nums[r]]` 范围内 → 搜右半部分
     - 否则 → 搜左半部分


class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0;
        int r=nums.size()-1;
        while(l<=r){
            int mid = l+(r-l)/2;
            if(nums[mid]==target){
                return mid;
            }
            if(nums[l]<=nums[mid]){
                if(nums[l]<=target&&nums[mid]>target){
                    r=mid-1;
                }else{
                    l=mid+1;
                }
            }else{
                if(nums[mid]<target&&nums[r]>=target){
                    l=mid+1;
                }else{
                    r=mid-1;
                }
            }
        }
        return -1;
    }
};
