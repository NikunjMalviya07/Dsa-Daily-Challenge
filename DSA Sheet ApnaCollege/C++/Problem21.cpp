// Leetcode : 287
// Find the Duplicate Number

class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int , int > mp;
        int ans = 0;

        for(int i = 0 ; i < nums.size() ; i++) {
            
            if(mp.find(nums[i]) != mp.end()) {
                ans = nums[i];
                break;
            }

            mp[nums[i]]++;
        }

        return ans;
    }
};