class Solution {
public:
    char findTheDifference(string s, string t) {

        unordered_map<char,int> mp;

        for(char ch : s) {
            mp[ch]++;
        }

        for(char ch : t) {
            mp[ch]--;
        }

        for(auto i : mp) {
            if(i.second < 0) {
                return i.first;
            }
        }

        return ' ';
    }
};