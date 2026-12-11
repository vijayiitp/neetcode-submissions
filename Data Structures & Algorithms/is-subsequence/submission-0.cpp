class Solution {
public:
    bool isSubsequence(string s, string t) {
        int ctr=0;
        for(int i=0;i<t.size();i++)
        {
            if(s[ctr]==t[i])
            ctr++;
        }
        return ctr==s.size()?true:false;
    }
};