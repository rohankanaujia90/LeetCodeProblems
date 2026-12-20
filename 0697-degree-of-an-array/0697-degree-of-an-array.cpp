class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int,int> cnt,first,last;
        int degree=0;

        for(int i=0;i<nums.size();i++){
            int x=nums[i];
            if(!cnt[x]) first[x]=i;
            cnt[x]++;
            last[x]=i;
            degree=max(degree,cnt[x]);
        }

        int ans=nums.size();
        for(auto p:cnt)
            if(p.second==degree)
                ans=min(ans,last[p.first]-first[p.first]+1);

        return ans;
    }
};