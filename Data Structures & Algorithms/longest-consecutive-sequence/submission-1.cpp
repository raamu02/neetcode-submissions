class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st(nums.begin(),nums.end());
        unordered_map<int,int> mp;

        for( auto x:st)
        {
            mp[x]=1;
        }
        
        int longest=0;

        for(auto x:st)
        {
            
            if(!mp[x-1])
            {
                int i=x;
                int count=1;
                while(mp[i+1])
                {
                    count++;
                    i=i+1;
                }
                  longest=max(longest,count);
            }
        }
        return longest;
        
    }
};
