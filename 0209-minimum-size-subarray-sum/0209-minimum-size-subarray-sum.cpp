class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
     int l=0;
     int r=0;
     int sum=0;
     int ans=n+1;
     while(r<n){
        sum+=nums[r];
        while(sum>=target){
            ans=min(ans,r-l);
            sum-=nums[l];
            l++;
        }
        r++;
     }
     if(ans==n+1){
        return 0;
     }
     return ans+1;
    }
};