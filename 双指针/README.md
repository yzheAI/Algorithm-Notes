三数之和最接近

思路：
排序 + 固定一个数 + 双指针逼近 target

模板⭐
1. 先排序
2. 固定 i
3. 左右指针逼近

易错点
- min 初始化必须是三个数的和
- 比较的是 abs(sum - target)
- i < n-2

代码
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int sum;
        sort(nums.begin(),nums.end());
        int n=nums[0]+nums[1]+nums[2];
        int min=abs(target-nums[0]);
        
        for(int i=0;i<nums.size()-1;i++){
            int l=i+1;
            int r=nums.size()-1;
            
            while(l<r){
                int sum=nums[i]+nums[l]+nums[r];
                if(sum==target){
                    return target;
                }else if(sum>target){
                    if(min>sum-target){
                        min=sum-target;
                        n=sum;
                    }
                    r--;
                }else if(sum<target){
                    if(min>target-sum){
                        min=target-sum;
                        n=sum;
                    }
                    l++;
                }
            }
        }
        return n;
    }
};
