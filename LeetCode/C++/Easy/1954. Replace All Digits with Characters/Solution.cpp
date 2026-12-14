class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i++){
            char shift;
            if('a'<=s[i]&& s[i]<='z'){
                continue;
            }
            else{
                shift=s[i-1]+(s[i]-'0');
                s[i]=shift;
            }
        }
        return s;
    }
};