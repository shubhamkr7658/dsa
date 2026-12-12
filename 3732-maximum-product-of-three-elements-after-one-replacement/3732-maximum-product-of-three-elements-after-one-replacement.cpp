class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int m1=-1e6;
        int m2=-1e6;
        for(int i=0;i<n;i++){
            if(m1<abs(nums[i])){
                m2=m1;
                m1=abs(nums[i]);
            }
            else{
                m2=max(m2,abs(nums[i]));
            }
        }
        int temp=1e5;
        long long ans=1LL *m1*m2;
        ans*=temp;
        return ans;
    }
};