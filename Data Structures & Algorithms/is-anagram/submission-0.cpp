class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size())
        return false;
        map<char,int>ms,mt;
        int n=s.size();
        for(int i=0;i<n;i++)
        {
            ms[s[i]]++;
            mt[t[i]]++;
        }
        if(mt.size()!=ms.size())
        return false;
        for (auto it = mt.begin(), it1 = ms.begin();
     it != mt.end() && it1 != ms.end();
     it++, it1++)
{
    if (it->first != it1->first || it->second != it1->second)
        return false;
}
        return true;
        
    }
};
