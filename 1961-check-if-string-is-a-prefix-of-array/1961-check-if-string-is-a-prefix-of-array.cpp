class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();

        int i = 0, j = 0, k = 0;
        while(i < n && j < m) {
            if(s[i] != words[j][k]) return false;
            i++; k++;
            if(k == words[j].size()) {
                k = 0;
                j++;
            }
        }
        
        if(i == n && k == 0) return true;
        return false;
    }
};