class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> res;
        int n = nums.size();
        if(n == 0) return res;
        int threshold = n/3;
        unordered_map<int, int> freq;
        sort(nums.begin(), nums.end());
        for(int i = 0; i < n; i++){
            freq[nums[i]]++;
            if(freq[nums[i]] > threshold){
                if(res.size() == 0){
                    res.push_back(nums[i]);
                }
                else if(res.back() != nums[i]){
                    res.push_back(nums[i]);
                }
            }
            if(res.size() == 2) break;
        }
        return res;
    }
};