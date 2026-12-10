class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> us;
        for(int i = 0; i<nums.size(); i++){
            int dup = nums[i];
            if(us.contains(dup)) return true;
            us.insert(dup);
        }
        return false;
    }
};