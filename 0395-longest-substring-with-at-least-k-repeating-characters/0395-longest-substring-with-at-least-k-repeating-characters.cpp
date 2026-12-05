class Solution {
public:
    int longestSubstring(string s, int k) {
        int ans=0;
        for(int t=1;t<=26;t++){
            int i=0,j=0;
            int unique=0;
            int count=0;
            int arr[26]={0};
            while(j<s.length()){
                if(arr[s[j]-'a']==0){
                      unique++;
                }

                arr[s[j]-'a']++;
                if(arr[s[j]-'a']==k){
                    count++;
                }
                
                while(unique>t){
                    if(arr[s[i]-'a']==k){
                        count--;
                    }
                    arr[s[i]-'a']--;
                    if(arr[s[i]-'a']==0){
                        unique--;
                    }
                    i++;
                    
                }
                if(unique == t && unique == count) {
                    ans = max(ans, j-i+1);
                }
                j++;
            }
            
        }
        return ans;

        
    }
};