
class Solution {
public:
    string decryptMessage(string s) {

        int n = s.length();
        string ans;
        ans.reserve(n);

        int i = 0;

        while (i < n) {

            int start = i;

            // Find #
            while (i < n && s[i] != '#') {
                i++;
            }

            int len = i - start;

            // Skip #
            i++;

            // Calculate shift (avoid integer overflow)
            int shif = 0;

            while (i < n && s[i] >= '0' && s[i] <= '9') {
                shif = (shif * 10 + (s[i] - '0')) % 26;
                i++;
            }

            // Decrypt and directly append
            for (int j = start; j < start + len; j++) {

                char x = s[j];

                ans += 'a' + ((x - 'a' - shif + 26) % 26);
            }

            // Preserve space
            if (i < n && s[i] == ' ') {
                ans += ' ';
                i++;
            }
        }

        return ans;
    }
};
