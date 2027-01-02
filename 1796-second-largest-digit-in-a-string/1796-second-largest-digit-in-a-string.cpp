class Solution {
public:
    int secondHighest(string s) {
        vector<int> ans(10 , -1);
        for(char c : s){
            if(c - '0' >= 0 && c - '0' <= 9) ans[c - '0'] = (c - '0');
        }
        sort(ans.begin() , ans.end() , greater<int>());
        if(ans[1] == -1) return -1;
        return ans[1];
    }
};