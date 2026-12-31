class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<int>vec(n+1,0);
        for(int i=0;i<n-1;i++){
            vec[edges[i][0]]++;
            vec[edges[i][1]]++;
        }
        int ans=-1;
        int temp=-1;
        for(int i=1;i<=n;i++){
       if(temp<vec[i]){
        ans=i;
        temp=vec[i];
       }
        }
        return ans;
    }
};