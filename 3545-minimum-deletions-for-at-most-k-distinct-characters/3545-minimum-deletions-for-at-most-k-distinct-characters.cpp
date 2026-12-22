class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> mp(26 , 0);
        int ans = 0;
        for(char c : s) mp[c - 'a']++;
        sort(mp.begin() , mp.end() , greater<int>());
        for(int i = k ; i < 26 ; i++) ans += mp[i];
        return ans;
    }
};