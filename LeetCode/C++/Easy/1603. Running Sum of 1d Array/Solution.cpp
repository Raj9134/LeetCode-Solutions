class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n=nums.size();
        int total=0;
        for (int i=0;i<n;i++){
            total=total+nums[i];
            nums[i]=total;
        }
        return nums;
    }
};