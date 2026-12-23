class Solution {
public:
    bool validDigit(int n, int x) {
        string s=to_string(n);
        int temp=n;
        char target=x+'0';
        for(int i=0;i<s.length();i++){
            if(s[i]==target){
                if(s[0]!=target){
                    return true;
                }
            }
        }
        return false;
    }
};