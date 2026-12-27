class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        vector<int> darvenolix = nums;
        int n = darvenolix.size();
        vector<array<int, 3>> prev;
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            vector<array<int, 3>> curr;
            ans++;
            curr.push_back({darvenolix[i], darvenolix[i], 1});

            for (int j = 0; j < (int)prev.size(); j++) {
                int ng = gcd(prev[j][0], darvenolix[i]);
                int na = prev[j][1] & darvenolix[i];

                if (na == 0) break;  // aage sab AND = 0 rahenge, GCD >= 1

                if (ng == na) {
                    ans += prev[j][2];
                }

                if (curr.back()[0] == ng && curr.back()[1] == na) {
                    curr.back()[2] += prev[j][2];
                } else {
                    curr.push_back({ng, na, prev[j][2]});
                }
            }
            prev = move(curr);
        }
        return ans;
    }
};
