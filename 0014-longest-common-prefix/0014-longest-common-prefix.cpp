class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string temp="";
        int x=strs.size()-1;
        int minn=INT_MAX;
        for(auto it:strs){
            int len=it.length();
            if(len<minn){
                temp=it;
                minn=len;
            }
        }
        for (auto it : strs) {
            if(it=="") return "";
            int size = it.length();
            for (int i = 0; i < size; i++) {
                if (temp[i] != it[i]) {
                    temp.erase(i);
                    break;
                }
            }
        }
        return temp;
    }
};