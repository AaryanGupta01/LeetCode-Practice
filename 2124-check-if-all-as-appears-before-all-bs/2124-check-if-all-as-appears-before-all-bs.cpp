class Solution {
public:
    bool checkString(string s) {
        bool found = false;
        for(char c:s){
            if(found && c == 'a'){
                return false;
            }
            if(c == 'b'){
                found = true;
                continue;
            }
        }
        return true;
    }
};