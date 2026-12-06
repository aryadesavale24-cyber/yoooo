class Solution {
public:
    int calculate(string s) {
        stack<int>st;
        long long no=0;
        int result=0;
        int sign=1;
        for(int i=0;i<s.length();i++){
            if(s[i]=='+'){
                result+=(no*sign);
                sign=1;
                no=0;
            }
            else if(s[i]=='-'){
                result+=(no*sign);
                sign=-1;
                no=0;
            }
            else if(s[i]=='('){
                st.push(result);
                st.push(sign);
                sign=1;
                result=0;

            }
            else if(s[i]==')'){
                result+=(no*sign);
                no=0;
                int s=st.top();
                st.pop();
                int n=st.top();
                st.pop();
                result*=s;
                result+=n;

            }
            else if(isdigit(s[i])) {
                no = no * 10 + (s[i] - '0');
            }
        }
        result+=(no*sign);
        return result;
        
    }
};