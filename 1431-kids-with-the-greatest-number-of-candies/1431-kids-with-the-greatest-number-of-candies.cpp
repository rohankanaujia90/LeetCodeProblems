class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& c,int extra) {
        int mx=*max_element(c.begin(),c.end());
        vector<bool> ans;
        for(int x:c) ans.push_back(x+extra>=mx);
        return ans;
    }
};