class Solution {
public:
    string shift(char st,long long num){
        string ans = "";
        ans += (char) 'a' + (st - 'a' + num) % 26;
        return ans;
    }

    string shiftingLetters(string s, vector<int>& shifts) { 
        string result = "";
        long long total = 0;
        for(int i = s.length()-1;i >= 0;i--){
            total += shifts[i];
            result += shift(s[i],total);
        }
        reverse(result.begin(),result.end());
        return result;
    }
};