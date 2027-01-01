class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int ele1 = nums[0];
        int ele2 = nums[0];
        int freq1 = 0;
        int freq2 = 0;
        for(int i = 0; i < n; i++){
            if(nums[i] == ele1) freq1++;
            else if(nums[i] == ele2) freq2++;
            else if (freq1 == 0) {
                ele1 = nums[i];
                freq1++;
            }
            else if(freq2 == 0){
                ele2 = nums[i];
                freq2++;
            }
            else{
                freq1--;
                freq2--;
            }
        }
        vector<int> res;
        int verify1 = 0;
        int verify2 = 0;
        for(int i = 0; i < n; i++){
            if(nums[i] == ele1) verify1++;
            else if (nums[i] == ele2) verify2++;
        }
        int threshold = n/3;
        if(verify1 > threshold) res.push_back(ele1);
        if(verify2 > threshold && ele2 != ele1) res.push_back(ele2);
        return res;
    }
};