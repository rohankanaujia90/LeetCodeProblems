class Solution {
public:
    vector<int> intersection(vector<int>& a,vector<int>& b) {
        unordered_set<int> s(a.begin(),a.end()),ans;
        for(int x:b)
            if(s.count(x)) ans.insert(x);
        return vector<int>(ans.begin(),ans.end());
    }
};