class Solution {
public:
    vector<long long> mergeAdjacent(vector<int>& nums) {
        int n=nums.size();
        stack<long long>st;
        vector<long long>ans;
        for(int i=0;i<n;i++){
            long long sum=nums[i];
            while(!(st.empty())&& st.top()==sum){
                sum=2*sum;
                st.pop();
                ans.pop_back();
            } 
            if(i<n){
            st.push(sum);
            ans.push_back(sum);
            }
            
        }
        return ans;
    }
};