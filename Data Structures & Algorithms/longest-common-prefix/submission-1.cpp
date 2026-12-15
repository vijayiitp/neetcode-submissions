class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();
        int ls=INT_MAX;
        for(int i=0;i<n;i++)
        {
            ls>strs[i].size()?ls=strs[i].size():ls;   
        }
        cout<<ls;
        int lasti=ls;
        if(n==1)
        goto a;
        for(int i=0;i<ls;i++)
        {
            
            for(int j=0;j<n;j++)
            {
                char x=strs[0][i];
                if(strs[j][i]!=x)
                {
                    lasti=i;
                    goto a;
                }
            }
        }
        a:
        return strs[0].substr(0,lasti);
    }
};