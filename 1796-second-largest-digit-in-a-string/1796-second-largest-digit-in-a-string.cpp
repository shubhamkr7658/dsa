class Solution {
public:
    int secondHighest(string s) {
        int n=s.length();
        int first=-1;
        int second=-1;
        for(int i=0;i<n;i++){
         if(s[i]-'0'>=0 && s[i]-'0'<=9){
            first=max(first,s[i]-'0');
         }
        }
        for(int i=0;i<n;i++){
            if(s[i]-'0'>=0 && s[i]-'0'<=9 && s[i]-'0'!=first){
                second=max(second,s[i]-'0');
            }
        }
        return second;
    }
};