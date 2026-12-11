class Solution {
public:
    bool toggle(bool per){
        return !per;
    }
    bool win(int n,int cnt,bool per){
        if(n < cnt){
            return !per;
        }
        else{
            n = n - cnt;
            cnt -= 1;
            per = toggle(per);
            return win(n,cnt,per);
        }
    }

    bool canAliceWin(int n) {
        int cnt = 10;
        bool per = true;
        return win(n,cnt,per);
    }
};