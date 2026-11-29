class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>exist(nums.begin(), nums.end());
        int longest = 0;
        for(int i=0;i<nums.size();i++){
            int L = 1;
            if(exist.find(nums[i]-1) == exist.end()){ 
                while(exist.find(nums[i] + L) != exist.end()){
                    L++;
                }
                longest = max(longest, L);
            }
        }        
        return longest;
    }
};
