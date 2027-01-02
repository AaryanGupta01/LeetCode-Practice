class Solution {
public:
    int secondHighest(string s) {
        set<int>sett;
        for(int i=0;i<s.length();i++){
            if(s[i] - '0' <= 9 && s[i] - '0' >= 0){
                sett.insert(s[i] - '0');
            }
        }
        vector<int>nums(sett.begin(),sett.end());
        int n = nums.size();
        if(n < 2){
            return -1;
        }
        return nums[n-2];
    }
};