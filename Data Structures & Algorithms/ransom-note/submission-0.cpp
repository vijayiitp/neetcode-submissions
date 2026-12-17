class Solution {
public:
    bool canConstruct(string r, string m) {
        int rn=r.size();
        int mn=m.size();
        if(rn>mn)
        return false;
        map<char,int>mr,mm;
        for(int i=0;i<rn;i++)
        mr[r[i]]++;
        for(int i=0;i<mn;i++)
        mm[m[i]]++;
        for(auto it:mr)
        {
            if(mm[it.first]==0 or mm[it.first]<it.second)
            return false;
        }
        return true;
    }
};