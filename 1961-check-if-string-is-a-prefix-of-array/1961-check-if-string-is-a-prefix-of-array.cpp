class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string res = "";
        for(string st: words){
            if(s.find(st) != string::npos){
                res += st;
                if(res == s){
                    return true;
                }
            }
            else{
                return false;
            }
        }
        return false;
    }
};