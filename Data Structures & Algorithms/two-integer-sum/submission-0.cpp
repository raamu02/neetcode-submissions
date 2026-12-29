class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int,int> mp;
        vector<int> pair;

        for(int i=0;i<nums.size();i++)
        {
        
            if(mp.contains(target-nums[i]))
            {
                
                pair.push_back(mp[target-nums[i]]);
                pair.push_back(i);
            }
            else
            {
                mp[nums[i]]=i;
            }
        }
        
        return pair;
    }
};
