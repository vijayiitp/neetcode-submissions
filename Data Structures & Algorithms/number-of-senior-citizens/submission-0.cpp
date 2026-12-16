// #include<>
class Solution {
public:
    int countSeniors(vector<string>& d) {
        int count=0;
        for(int i=0;i<d.size();i++)
        {
            int s=stoi(d[i].substr(11,2));
            // cout<<s;
            s>60?count++:count;
        }
        return count;
        
    }
};