class Solution {
public:
    int majorityElement(vector<int>& nums) {
        //boyer - moore voting algo
        //for every element try to cancel out the other element
        int n = nums.size();
        int threshold = n/2;
        int element = 0;
        int votes = 0;
        for(int i = 0; i < nums.size(); i++){
            if(votes == 0){
                element = nums[i];
            }
            if(nums[i] == element){
                votes++;
            }
            else votes--;
        }
        return element;
    }
};