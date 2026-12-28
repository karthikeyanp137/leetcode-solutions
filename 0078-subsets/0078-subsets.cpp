class Solution {
public:
    vector<vector<int>>ans;
    void recursion(int i,vector<int>& arr , vector<int>& nums,int n){
        if(i==n){
            ans.push_back(arr);
            return;
        }
        arr.push_back(nums[i]);
        recursion(i+1,arr,nums,n);
        arr.pop_back();

        recursion(i+1,arr,nums,n);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<int>arr;
        recursion(0,arr,nums,n);
        return ans;  
    }
};