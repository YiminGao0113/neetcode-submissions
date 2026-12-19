class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> left, result;
        vector<int> right(nums.size(), 1);

        int partialLeft = 1;
        for (int i = 0; i < nums.size(); i++){
            left.push_back(partialLeft);
            partialLeft *= nums[i];
        }

        
        int partialRight = 1;
        for (int i = nums.size()-1; i > -1; i--){
            right[i] = partialRight;
            partialRight *= nums[i];
        }


        for (int i = 0; i < left.size(); i++){
            result.push_back(left[i]*right[i]);
        }

        return result;

    }
};
