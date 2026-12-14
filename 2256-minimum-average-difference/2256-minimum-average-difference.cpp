class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        long long loww=INT_MAX;
        long long temp=0;
        long long count=0;
        int ans=-1;
        for(int i=0;i<n-1;i++){
            temp+=nums[i];
            count++;
            long long x=abs(temp/count-((sum-temp)/(n-count)));
            if(loww>x){
               loww=x;
               ans=i;
            }

        }
        if(loww>sum/n){
            ans=n-1;
        }
        return ans;
        
    }
};