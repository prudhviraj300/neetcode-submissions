class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, lm = 0, r = height.size() - 1, rm = 0;
        int trappedWater = 0;
        while(l < r){
            if(height[l] <= height[r]){
                if(height[l] >= lm){
                    lm = height[l];
                }else{
                    trappedWater += (lm - height[l]);
                }
                l++;
            }else{
                if(height[r] >= rm){
                    rm = height[r];
                }else{
                    trappedWater += (rm - height[r]);
                }
                r--;
            }
        }

        return trappedWater;
    }
};
