
class Solution {
public:
    string minWindow(string s, string t) {
        int countno = 0;
        int tt[128]={0};

        for(int i = 0; i < t.length(); i++) {
            tt[t[i]-'A']++;
            countno++;
        }

        int i = 0, j = 0;
        int n = s.size();
        int ans = INT_MAX;
        int start = 0;

        while(j < n) {
            if(tt[s[j]-'A'] > 0) {
                countno--;
            }

            tt[s[j]-'A']--;

            while(countno == 0) {
                if(ans > j-i+1) {
                    ans = j-i+1;
                    start = i;
                }

                tt[s[i]-'A']++;

                if(tt[s[i]-'A'] > 0) {
                    countno++;
                }

                i++;
            }

            j++;
        }

        if(ans == INT_MAX) return "";

        return s.substr(start, ans);
    }
};
