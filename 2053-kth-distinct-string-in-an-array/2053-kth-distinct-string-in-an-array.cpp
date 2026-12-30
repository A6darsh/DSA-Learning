class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mpp;
        for(auto it : arr) {
            mpp[it]++;
        }

        // for(auto it : mpp) {
        //     // cout << it.first << " " << it.second << endl;
        // }

        string res = "";
        for(auto it : arr) {
            // cout << mpp[it] << " ";
            if(mpp[it] == 1) k--;
            if(k == 0) {res = it; break;}
        }

        return res;
    }
};