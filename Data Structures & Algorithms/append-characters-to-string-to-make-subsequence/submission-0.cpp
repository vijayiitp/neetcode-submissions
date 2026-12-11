class Solution {
public:
    int appendCharacters(string s, string t) {
        int ct=0;
        for(int i=0;i<s.size();i++)
        {
            t[ct]==s[i]?ct++:ct;
        }
        return (t.size()-ct);
    }
};