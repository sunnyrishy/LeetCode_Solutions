class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int sum = 0;
        int idx = 0;
        while(idx < n){
            sum += nums[idx];
            idx++;
            idx++;
        }
        return sum;
    }
};