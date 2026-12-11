class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        for(int i = 0; i < k; i++) {
            vector<int> copy = nums;
            for(int j = 0; j < n; j++) {
                if(j > 0 && nums[j] > nums[j-1]) copy[j]++;
                if(j < n - 1 && nums[j] <= nums[j+1]) copy[j]--;
            }
            nums = copy;
        }

        return nums;
    }
};