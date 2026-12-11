class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int count =0;
        int i=0;
        int j=0;
        while(i<s.size()&& j<t.size()){
            if(count==0&&s[i]!=t[j]){
                s[i]=t[j];
                count=1;
                continue;
            }
            if(s[i]==t[j]){
                i++;
                
            }
            j++;
            
        }
        if(i==s.size()){
            return true;
        }
        return false;
    }
};