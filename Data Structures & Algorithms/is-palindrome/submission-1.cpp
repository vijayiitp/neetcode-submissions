class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        string s1="";
        for(int i=0;i<n;i++)
        {
            if(s[i]>=97 and s[i]<123)
            s1.push_back(s[i]);
            else if(s[i]>=65 and s[i]<91)
            s1.push_back(s[i]+32);
            else if(s[i]>=48 and s[i]<58)
            s1.push_back(s[i]+32);
            
        }
        int n1 = s1.size();
        int n2=n1-1;
        for(int i=0;i<n1/2;i++)
        {
            if(s1[i]!=s1[n2])
            return false;
            n2--;
        }
        return true;
    }
};
