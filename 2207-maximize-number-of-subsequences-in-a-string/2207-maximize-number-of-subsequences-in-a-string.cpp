class Solution {
public:
typedef long long ll;
    long long maximumSubsequenceCount(string text, string pattern) {
        ll ans=0;
        char p1=pattern[0];
        char p2=pattern[1];
        int c1=0;
        int c2=0;
        for(int i=0;i<text.length();i++){
            if(text[i]==p2){
                ans+=c1;
                c2++;
            }
            if(text[i]==p1){
                c1++;
            }
        }
        return ans+max(c1,c2);
    }
};