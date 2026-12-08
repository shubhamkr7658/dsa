class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long total=0;
        for(int i=0;i<n;i++){
           total+=nums[i];
        }
        int ans=-1;
        int val=INT_MAX;
        long long temp=0;
        for(int i=0;i<n;i++){
         temp+=nums[i];
         if(i<n-1&& abs((temp/(i+1))-((total-temp)/(n-i-1)))<val){
            val=abs((temp/(i+1))-((total-temp)/(n-i-1)));
            ans=i;
         }
         else if(i==n-1&& (total/n)<val){
            ans=i;
         }
        }
        return ans;
    }
};