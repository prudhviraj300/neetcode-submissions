class Solution {
   public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> mp;
        int ans = INT_MIN;
        int l = 0, mx = 0;

        for (int r = 0; r < s.length(); r++) {
            mp[s[r]]++;
            mx = max(mx, mp[s[r]]);
            while (r - l + 1 - mx > k) {
                mp[s[l]]--;
                l++;
            }

            ans = max(ans, r - l + 1);
        }

        return ans;
    }
};
