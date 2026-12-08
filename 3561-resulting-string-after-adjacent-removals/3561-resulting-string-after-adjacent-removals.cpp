class Solution {
public:
    string resultingString(string s) {
        int n=s.length();
        stack<char>st;
        int i=0;
        while(i<n){
            while(i<n &&!(st.empty())&& (abs(st.top()-s[i])==1|| (st.top()=='a'&& s[i]=='z' || st.top()=='z'&& s[i]=='a'))){
                st.pop();
                i++;
            }
            if(i<n)st.push(s[i]);
            i++;
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        if(ans.length()>=2)
        reverse(ans.begin(),ans.end());
        return ans;
    }
};