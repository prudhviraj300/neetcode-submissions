class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0, r = numbers.size() - 1;

        while(r >= l+1){
            int cur = numbers[l] + numbers[r];
            if(target == cur){
                return {l + 1, r + 1};
            }else if(target < cur){
                r--;
            }else{
                l++;
            }
        }

        return {-1, -1};
    }
};
