class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        map<char,int> substring;
        int l=0, maxlen=0;
        for(int i=0; i<s.length(); i++){
            if (substring.find(s[i]) != substring.end() && substring[s[i]] >= l){
                l=substring[s[i]]+1;
            }
            substring[s[i]] = i;
            maxlen = max(maxlen, i - l + 1);
        }
        return maxlen;
    }
};
