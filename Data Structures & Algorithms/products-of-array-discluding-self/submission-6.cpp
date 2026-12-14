class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> left(nums.size());
        vector<int> right(nums.size());

        left[0] = 1;
        for (int i=1; i<left.size(); i++) {
            left[i] = left[i-1] * nums[i-1];
        }

        right[right.size()-1] = 1;
        for (int i=right.size()-2; i>=0; i--) {
            right[i] = right[i+1] * nums[i+1];
        }


        vector<int> res;
        for (int n=0; n<left.size(); n++) {
            res.push_back(left[n] * right[n]);
        }

        return res;
    }
};
