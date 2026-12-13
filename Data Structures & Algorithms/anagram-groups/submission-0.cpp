class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        map<vector<int>, vector<int>> mp;
        int i = 0;
        for(string s : strs){
            vector<int> freq(26, 0);
            for(char ch : s){
                freq[ch - 'a']++;
            }
            mp[freq].push_back(i);
            i++;
        }

        for(auto it : mp){
            vector<string> grp;
            for(int i : it.second){
                grp.push_back(strs[i]);
            }
            res.push_back(grp);
        }
        
        return res;
    }
};
