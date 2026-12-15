class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int longest = 0;
        for(int i : s){
            int cur = 0;
            if(s.find(i - 1) == s.end()){
                cur++;
                while(s.find(i + cur) != s.end()){
                    cur++;
                }
            }
            longest = max(longest, cur);
        }

        return longest;
    }
};
