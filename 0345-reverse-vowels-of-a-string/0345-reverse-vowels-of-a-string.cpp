class Solution {
public:
bool isvowel(char ch){
    ch=tolower(ch);
    return (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u');
}
    string reverseVowels(string s) {
        int n=s.length();

        int st=0,e=n-1;

        while(st<e){
            if(isvowel(s[st]) && isvowel(s[e])){
                swap(s[st],s[e]);
                st++,e--;
            }
            else if(isvowel(s[st]) && !isvowel(s[e])){
                e--;
            }
            else if(!isvowel(s[st]) && isvowel(s[e])){
                st++;
            }else{
                st++,e--;
            }
        }

        return s;
        
    }
};