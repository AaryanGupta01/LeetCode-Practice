class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if(n == 1){
            return 0;
        }
        long long sum = 0;
        for(int num:nums){
            sum+=num;
        }
        int min_val = INT_MAX;
        long long val,idx;

        vector<long long>arr(n);
        for(int i=0;i<n;i++){
            if(i == 0){
                arr[i] = nums[i];
            }
            else{
                arr[i] = arr[i-1] + nums[i];
            }
        }

        for(int i=0;i<n;i++){
            if(i == n-1){
                val = abs((arr[i] / (i+1)));
            }
            else{
                val = abs((arr[i] / (i+1)) - ((sum-arr[i]) / (n - i - 1)));
            }
            if(val < min_val){
                min_val = val;
                idx = i;
            } 
        }
        return idx;
    }
};