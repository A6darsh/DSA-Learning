class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        nums[0] = abs(nums[0]);
        nums[1] = abs(nums[1]);
        sort(nums.begin(), nums.end());
        
        long long res = 1;
        res = res*nums[n-1]*1LL;
        res = res*nums[n-2]*1LL;
        res = res*100000*1LL;

        return res;
    }
};