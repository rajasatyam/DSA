class Solution {
public:
    vector<int> NSL(vector<int>& nums){
        stack<int> s;
        vector<int> ans(nums.size() , -1);
        for(int j = 0 ; j < nums.size() ; j++){
            while(!s.empty() && nums[s.top()] > nums[j]) s.pop();
            if(!s.empty()) ans[j] = s.top();
            s.push(j);
        }
        return ans;
    }

    vector<int> NGL(vector<int>& nums){
        stack<int> s;
        vector<int> ans(nums.size() , -1);
        for(int j = 0 ; j < nums.size() ; j++){
            while(!s.empty() && nums[s.top()] < nums[j]) s.pop();
            if(!s.empty()) ans[j] = s.top();
            s.push(j);
        }
        return ans;
    }

    vector<int> NSR(vector<int>& nums){
        stack<int> s;
        vector<int> ans(nums.size() , nums.size());
        for(int j = nums.size() -1  ; j>= 0 ; j--){
            while(!s.empty() && nums[s.top()] >= nums[j]) s.pop();
            if(!s.empty()) ans[j] = s.top();
            s.push(j);
        }
        return ans;
    }

    vector<int> NGR(vector<int>& nums){
        stack<int> s;
        vector<int> ans(nums.size() , nums.size());
        for(int j = nums.size() -1  ; j>= 0 ; j--){
            while(!s.empty() && nums[s.top()] <= nums[j]) s.pop();
            if(!s.empty()) ans[j] = s.top();
            s.push(j);
        }
        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {
        vector<int> leftSmaller , rightSmaller , leftGreater , rightGreater;
        leftSmaller = NSL(nums);
        rightSmaller = NSR(nums);
        leftGreater = NGL(nums);
        rightGreater = NGR(nums);
        long long sum  = 0;
        for(int i = 0 ; i < nums.size() ;i++){
            int x = leftSmaller[i];
            int y = rightSmaller[i];
            int a = leftGreater[i];
            int b = rightGreater[i];
            long long smallest = (i - x) * (y - i);
            long long largest = (i - a) * (b - i);
            sum += nums[i]*(largest - smallest);
        }
        return sum;
    }
};