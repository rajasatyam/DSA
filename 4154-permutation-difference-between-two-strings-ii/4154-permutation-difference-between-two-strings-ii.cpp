class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long ans = 0;
        int n = s.size();
        unordered_map<int , stack<int>> mpp;
        for(int i = 0 ; i < n ; i++){
            mpp[s[i] - 'a'].push(i);
        }
        for(int i = n - 1 ; i >= 0 ; i--){
            ans += abs(i - mpp[t[i] - 'a'].top());
            mpp[t[i] - 'a'].pop();
        }
        return ans;
    }
};