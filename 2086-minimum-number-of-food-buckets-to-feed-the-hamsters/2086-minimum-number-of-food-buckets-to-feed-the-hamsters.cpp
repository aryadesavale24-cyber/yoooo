class Solution {
public:
    int minimumBuckets(string hamsters) {
        int count=0,i=0;
        int n=hamsters.size();
        while(i<n){
            if(hamsters[i]=='H'){
                if(i!=n-1&&hamsters[i+1]=='.'){
                    count++;
                    i+=3;
                }
                else if(i!=0&&hamsters[i-1]=='.'){
                    count++;
                    i+=1;
                }
                else return -1;
            }
            else i++;
        }
        return count;
        
    }
};