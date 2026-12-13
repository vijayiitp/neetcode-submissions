class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int ctr=0;
        int mxct=0;
        for(int i=0;i<nums.size();i++)
        {
            nums[i]==1?ctr++:ctr=0;
            // cout<<ctr<<endl;
            mxct=max(ctr,mxct);
        }
        return mxct;
    }
};