class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        int len = s.length();
        int l = 0, r = 0;
        unordered_set<char> st;
        int longest = 0;
        while (r < len) {
            while(st.count(s[r])){
                st.erase(s[l]);
                l++;
            }
            longest = max(longest, r - l + 1);
            st.insert(s[r]);
            r++;
        }

        return longest;
    }
};
