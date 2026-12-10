class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int nu=-1;
        int n=arr.size();
        for(int i=n-1;i>=0;i--)
        {
            int temp=max(nu,arr[i]);
            arr[i]=nu;
            nu=temp;
        }
        return arr;
    }
};