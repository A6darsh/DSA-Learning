class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;
        for(int i = 0; i < nums.size(); i++) mpp[nums[i]] = i+1;

        for(auto it : operations) {
            int x = it[0];
            int y = it[1];

            int pos = mpp[x];
            mpp[x] = 0;
            mpp[y] = pos;
        }

        // for(auto it : mpp) cout << it.first << ", " << it.second << endl;
        vector<int> res(nums.size());
        for(auto it : mpp) {
            if(it.second) res[it.second-1] = it.first;
        }

        return res;
    }
};