class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        set<vector<int>> s;
        for(int i = 0; i < nums.size(); i++){
            int target = -nums[i];
            int l = i + 1, r = nums.size() - 1;
            while(l < r){
                int cur = nums[l] + nums[r];
                if(target == cur){
                    s.insert({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                }else if(target < cur){
                    r--;
                }else{
                    l++;
                }
            }
        }
        vector<vector<int>> ans;

        for(auto it : s){
            ans.push_back(it);
        }

        return ans;
    }
};
