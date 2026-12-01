class Solution {
public:
    vector<int> twoSum(vector<int>& nu, int target) {
        vector<int>ans;
        int n=nu.size();
        for(int i=0;i<n-1;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if((nu[i]+nu[j])==target)
                {
                    ans.push_back(i);
                    ans.push_back(j);
                    return ans;
                }
            }
        }
    }
};
