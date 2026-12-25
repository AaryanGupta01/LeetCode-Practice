class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>m1;
        int cnt = 0;
        for(int i=0;i<s.length();i++){
            m1[s[i]]++;
        }
        if(m1.size() <= k){
            return 0;
        }
        else{
            int rem = m1.size()-k;
            while(m1.size() > k){
                int min_freq = INT_MAX;
                char min_key = 0;
                for(const auto&[key,value]: m1){
                    if(value < min_freq){
                        min_freq = value;
                        min_key = key;
                    }
                }
                cnt += min_freq;
                m1.erase(min_key);
            }
        }
        return cnt;
    }
};