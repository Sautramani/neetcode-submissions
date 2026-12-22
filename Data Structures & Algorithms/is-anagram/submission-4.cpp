class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int>mp1;
        unordered_map<char,int>mp2;
        if(s.size()!=t.size())
        {
            return false;
        }
        for(int it=0;it<s.size();it++) // Fill both the maps using single for loop
        {
            mp1[s[it]]++;
            mp2[t[it]]++;
           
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
