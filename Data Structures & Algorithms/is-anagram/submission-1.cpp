class Solution {
public:
    bool isAnagram(string s, string t) {
        int freq_s[128]={};

        if(s.size()==t.size())
        {
            for(int i=0;i<s.size();i++)
            {
                freq_s[s[i]]++;
                freq_s[t[i]]--;
            }
            for(int i=0;i<s.size();i++)
            {
                if(freq_s[s[i]]!=0) return false;
            }
            return true;
        
        }
        return false;

        
    }
};
