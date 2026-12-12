class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int sum = 0;
        for(int i=0;i<nums.size();i++){
            vector<bool>seen(100,false);
            int distinct = 0;
            for(int j = i;j<nums.size();j++){
                if(!seen[nums[j]]){
                    seen[nums[j]] = true;
                    distinct++;
                }
                sum += distinct*distinct;
            }
        }
        return sum;
    }
};