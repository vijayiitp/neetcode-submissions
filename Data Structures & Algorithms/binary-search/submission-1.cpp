class Solution {
public:
    int search(vector<int>& nu, int tg) {
        int n=nu.size();
        int in=0,mid=(n)/2,end=n-1;
        while(in<=end)
        {
            if(nu[mid]==tg)
            return mid;
            if(tg<nu[mid])
            {
                end=mid-1;
                mid=in+end;
                mid/=2;
            }
            else if(tg>nu[mid])
            {
                in=mid+1;
                mid=in+end;
                mid/=2;
            }
            
        }
        return -1;
    }
};
