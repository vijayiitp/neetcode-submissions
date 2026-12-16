class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>us(nums.begin(),nums.end());
        int ans=0;
        for(auto it:us)
        {
            if(us.find(it-1)==us.end())
            {
                int curr=it;
                int count=0;
                while(us.find(curr)!=us.end())
                {
                    curr++;
                    count++;
                }
                ans=max(count,ans);
                
            }
        }
        return ans;
    }
};
