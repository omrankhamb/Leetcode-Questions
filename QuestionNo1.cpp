/*

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int , int> mp;

        // map to count the frequency
        for(int i = 0 ; i < nums.size() ; i++)
        {
            mp[nums[i]] = i;
        }

        // if the substractd answer present then return true
        for(int j = 0 ; j < nums.size() ; j++)
        {
            int ans = target - nums[j];
            if(mp.find(ans)!= mp.end() && mp[ans] != j)
            {
                return {mp[ans] , j};
            }
        }

        return {-1 , -1};
        
    }
};

*/