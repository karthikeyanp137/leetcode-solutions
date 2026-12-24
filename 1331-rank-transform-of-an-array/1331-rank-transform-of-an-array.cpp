class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        set<int>s(arr.begin(),arr.end());
        unordered_map<int,int>mp;
        vector<int>ans;
        int i=1;
        for(auto x:s){
            mp[x]=i++;
        }
        for(auto a:arr){
            ans.push_back(mp[a]);
        }
        return ans;
    }
};