class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> mp(101 , 0);
        vector<int> ans;
        for(int i : bulbs) mp[i]++;
        for(int i = 0 ; i < 101 ; i++){
            if(mp[i] % 2 == 1) ans.push_back(i);
        }
        return ans;
    }
};