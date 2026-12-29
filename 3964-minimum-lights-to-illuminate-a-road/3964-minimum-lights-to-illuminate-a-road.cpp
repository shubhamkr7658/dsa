class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
       vector<int>vec(n,0); 
       for(int i=0;i<n;i++){
        if(lights[i]>0){
            int left=max(0,i-lights[i]);
            int right=min(n-1,i+lights[i]);
            vec[left]++;
            if(right+1<n){
                vec[right+1]--;
            }
        }
       }
       int cum=0;
       int ans=0;
       for(int i=0;i<n;i++){
        cum+=vec[i];
       if(cum==0){
        ans++;
        cum++;
      if(i+3<n)
      vec[i+3]--;

       } 
       }
       return ans;

    }
};