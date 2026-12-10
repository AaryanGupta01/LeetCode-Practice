class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int,int> m1;
        for(int i=0;i<n;i++){
            m1[nums[i]] = i;
        }

        for(const auto&op:operations){
            int ol = op[0];
            int ne = op[1];

            int idx = m1[ol];
            nums[idx] = ne;
            m1.erase(ol);
            m1[ne] = idx;
        }
        return nums;
    }
};