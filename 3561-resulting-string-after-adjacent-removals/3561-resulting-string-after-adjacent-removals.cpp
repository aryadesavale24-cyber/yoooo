class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.length();i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }
            if(!st.empty()&& (st.top()=='a'&&s[i]=='z' )||(st.top()=='z'&&s[i]=='a')){
                st.pop();
                continue;
            }
            if(!st.empty()&&st.top()+1==s[i]||st.top()==s[i]+1){
                st.pop();
                continue;
            }
            st.push(s[i]);

        }
        string ans;

        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();

        }
        reverse(ans.begin(),ans.end());
        return ans;

    }
};