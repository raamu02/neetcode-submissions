class Solution {
public:
    bool isAnagram(string s, string t) {
        int freq_s[128]={};
        int freq_t[128]={};

        if(s.size()==t.size())
        {
            for(int i=0;i<s.size();i++)
            {
                freq_s[s[i]]++;
                freq_t[t[i]]++;
            }
            for(int i=0;i<s.size();i++)
            {
                if(freq_s[s[i]]!=freq_t[s[i]]) return false;
            }
            return true;
        
        }
        return false;

        
    }
};
