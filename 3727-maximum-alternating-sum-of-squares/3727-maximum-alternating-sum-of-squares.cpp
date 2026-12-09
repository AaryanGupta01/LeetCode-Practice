class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        vector<long long>sq(n);
        for(int i = 0;i < n;i++){
            sq[i] = (long long)(nums[i] * nums[i]);
        }

        sort(sq.begin(),sq.end());

        long long ans = 0;
        int odd_cnt = n/2;
        for(int i=0;i<odd_cnt;i++){
            ans -= sq[i];
        }
        for(int i=odd_cnt;i<n;i++){
            ans += sq[i];
        }
        return ans;
    }
};