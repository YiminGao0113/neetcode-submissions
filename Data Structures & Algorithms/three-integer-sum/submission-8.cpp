class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        

    vector<vector<int>> result;
    sort(nums.begin(), nums.end());
    int l, r;
    for (int i = 0; i < nums.size()-2; i++){
        if (i > 0 && nums[i] == nums[i-1]){
            continue;
        }
        l = i + 1;
        r = nums.size() - 1;
        while (l<r){
            int temp = nums[l]+nums[r]+nums[i];
            if (temp==0){
                result.push_back({nums[i], nums[l], nums[r]});
                while (l<r && nums[l+1]==nums[l]) l++;
                while (l<r && nums[r]==nums[r-1]) r--;
                l++;
                r--;
            }
            else if (temp > 0){
                r -= 1;
            }
            else{
                l += 1;
            }
        }
    }
    return result;


    }
};
