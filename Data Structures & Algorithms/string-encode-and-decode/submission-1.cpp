class Solution {
public:

    string encode(vector<string>& strs) {
        string s;
        for( auto x:strs)
        {
            s+=to_string(x.size())+'#'+x;
        }
        return s;

    }

    vector<string> decode(string s) {
        vector<string> s2;
        cout<<s;
    int i=0;
    int j;
    while(i<s.size())
    {
            j=s.find('#',i);
            string temp = s.substr(i,j-i);
            s2.push_back(s.substr(j+1,stoi(temp)));
            
            i+=stoi(temp)+temp.size()+1;
            
    }
            return s2;

    }
};
