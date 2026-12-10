class Solution {
public:
    vector<long long> earliestActivationTimes(int n, vector<vector<int>>& edges, vector<int>& require) {
        vector<vector<pair<int, int>>> adj(n);
        int l = edges.size();
        vector<long long> ans(n, -1);
        ans[0] = 0;

        for (int i = 0; i < l; i++) {
            adj[edges[i][0]].push_back({edges[i][1], edges[i][2]});
        }

        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<>> pq;
        for (auto& [nxt, delay] : adj[0]) {
            pq.push({delay, nxt});
        }
        while(!(pq.empty())){
         auto [delay, nxt]=pq.top();
         pq.pop();
        if(ans[nxt]!=-1){
            continue;
        }
        require[nxt]--;
          
          if(require[nxt]==0){  
            ans[nxt]=delay;
          for(auto &temp:adj[nxt]){
           pq.push({delay+temp.second,temp.first});
          }
          }
        }
          return ans;
        }
    
};