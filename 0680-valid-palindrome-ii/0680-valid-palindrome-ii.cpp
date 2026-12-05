class Solution {
public:
bool check(string s,int i,int j){
    while(i<j){
        if(s[i]!=s[j]){
            return false;
        }
        i++,j--;
    }
    return true;
}
    bool validPalindrome(string s) {
        int st=0,e=s.length()-1;

        while(st<e){
            if(s[st]!=s[e]){
                return check(s,st+1,e) || check(s,st,e-1);
            }
            st++,e--;
        }
        return true;
    }
};