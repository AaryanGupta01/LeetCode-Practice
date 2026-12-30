class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>m1;
        for(int i=0;i<arr.size();i++){
            m1[arr[i]]++;
        }
        int count = 0;
        for(int i=0;i<arr.size();i++){
            if(m1[arr[i]] == 1){
                count++;
                if(k == count){
                    return arr[i];
                }
            }
        }
        return "";
    }
};