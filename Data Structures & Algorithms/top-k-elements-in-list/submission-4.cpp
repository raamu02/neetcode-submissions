class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        vector<vector<int>> arr(nums.size()+1);
        vector<int> n;

        for(auto x:nums)
        {
            mp[x]++;
        }
        for(auto x:mp)
        {
            arr[x.second].push_back(x.first);
        }
        for(int i=nums.size();i>0&&k>0;i--)
        {
            if(!arr[i].empty())
            {
                k=k-arr[i].size();
                n.insert(n.end(),arr[i].begin(),arr[i].end());
            }
        }
         return n;
        
    }
};
