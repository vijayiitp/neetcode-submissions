class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int ans=1;
        vector<int>flag;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==0)
            {
                flag.push_back(i);
                if(flag.size()>1)
                return vector<int>(nums.size(),0);
            }
            else
            ans*=nums[i];
        }
        if(flag.size())
        {
            vector<int>ans1(nums.size(),0);
            ans1[flag[0]]=ans;
            return ans1;
        }
        for(int i=0;i<nums.size();i++)
        {
            nums[i]=ans/nums[i];
        }
        return nums;
        

    }
};
