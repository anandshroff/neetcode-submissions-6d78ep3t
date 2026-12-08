class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>hash;

        for(int i=0;i<nums.size();i++){
            int sub = target - nums[i];
            if(hash.find(sub) != hash.end()){
                return {hash[sub], i};
                
            }
            hash.insert({nums[i],i});
        }
        return {};
    }
};
