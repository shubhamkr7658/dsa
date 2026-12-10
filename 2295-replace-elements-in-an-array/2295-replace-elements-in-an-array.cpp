class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operation) {
        unordered_map<int,int>mp;
    for(int i=0;i<nums.size();i++){
   mp[nums[i]]=i;
    }
    for(auto &t:operation){
        int old=t[0];
        int newval=t[1];
        int idx=mp[old];
        nums[idx]=newval;
        mp[newval]=idx;
    }
     return nums;
    }
};