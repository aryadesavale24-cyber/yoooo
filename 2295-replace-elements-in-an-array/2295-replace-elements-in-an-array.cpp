class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(auto it:operations){
            int no=it[0];
            int re=it[1];
            int po=mp[no];
            nums[po]=re;
            mp.erase(no);
            mp[re]=po;
        }
        return nums;

        
    }
};