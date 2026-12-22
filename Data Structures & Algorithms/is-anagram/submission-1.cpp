class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int>mp1;
        unordered_map<char,int>mp2;
        if(s.size()!=t.size())
        {
            return false;
        }
        for(auto it: s)
        {
            mp1[it]++;
        }
        for(auto x: t)
        {
            mp2[x]++;

        }
        for(auto itt:mp1)
        {
           if(mp1[itt.first]!=mp2[itt.first])
           {
            return false;
           }
        }
        return true;
    }
};
