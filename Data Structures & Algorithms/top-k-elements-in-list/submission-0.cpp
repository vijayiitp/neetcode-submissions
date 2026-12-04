class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int>m;
        for(int i=0;i<nums.size();i++)
        {
            m[nums[i]]++;
        }
        vector<pair<int,int>>vp;
        for(auto it:m)
        {
            vp.push_back({it.second,it.first});
        }
        sort(vp.begin(),vp.end(),greater<>());
        vector<int>ans;
        int ctr=0;
        for(auto it:vp)
        {
            ctr++;
            ans.push_back(it.second);
            if(ctr==k)
            break;
        }
        return ans;
    }
};
