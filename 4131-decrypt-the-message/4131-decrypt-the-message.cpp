class Solution {
public:
    string decryptMessage(string s) {
        int n=s.length();
string ans="";
    int i=n-1;
    string val="";
        int num;
    while(i>=0){
        if(s[i]>='0'&& s[i]<='9'){
            val=s[i]+val;
        }
        else if(s[i]=='#'){
            num=stoi(val);
            val="";
        }
        else if(s[i]==' '){
            val="";
            ans+=' ';
        }
        else{
           int numt=num%26;
            while(numt>0){
                if(s[i]=='a'){
                    s[i]='z';
                }

                else{
                    s[i]--;
                }
                numt--;
            }
            ans+=s[i];
        }
    i--;
    }
   reverse(ans.begin(),ans.end());
   return ans;
    }
};