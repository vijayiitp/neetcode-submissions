class Solution {
public:
    vector<int> twoSum(vector<int>& nu, int target) {
        int n=nu.size();
        int in=0,j=n-1,sum=0;
        while(in<j)
        {
            if((nu[in]+nu[j])==target)
            return {in+1,j+1};
            else if((nu[in]+nu[j])<target)
            in++;
            else
            j--;
        }
        return {in+1,j+1};
    }
};
