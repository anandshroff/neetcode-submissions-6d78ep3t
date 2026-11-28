class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>res(nums.size(), 1);
        int pref = 1;

        for(int i=0;i<nums.size();i++){
            res[i] = pref;
            pref *= nums[i];
        }

        int suff = 1;
        for(int i=nums.size() -1;i>=0;i--){
            res[i] *= suff;
            suff *= nums[i];
        }
        return res;
    }
};
