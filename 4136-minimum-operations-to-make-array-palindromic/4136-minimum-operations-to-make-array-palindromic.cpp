class Solution {
public:
unordered_map<int,int>par;
int find(int x){
    if(par[x]==0){
        par[x]=x;
    }
    else if(par[x]!=x){
      return par[x]=find(par[x]);
    }
        return x;
}
    int minOperations(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        for(int i=0;i<n/2;i++){
            int l=find(nums[i]);
            int r=find(nums[n-i-1]);
            if(l!=r){  
            ans++;
            par[l]=r;
            }
        }
        return ans;
    }
};