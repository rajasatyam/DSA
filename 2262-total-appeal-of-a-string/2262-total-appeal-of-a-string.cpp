class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        int n = s.size();
        vector<long long> last(26 , -1);
        for(int i = 0 ; i < n ; i++){
            ans += (i - last[s[i] - 'a']) * (n - i);
            last[s[i] - 'a'] = i;
        }
        return ans;
    }
};