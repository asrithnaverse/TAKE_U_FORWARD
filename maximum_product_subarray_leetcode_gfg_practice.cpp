class Solution {
  public:
    int maxProduct(vector<int> &arr) {
        // code here
        int i,pref=1,suf=1;
        int n=arr.size();
        int maxi=INT_MIN;
        for(i=0;i<n;i++)
        {
            if(pref==0)pref=1;
            if(suf==0)suf=1;
            pref*=arr[i];
            suf*=arr[n-1-i];
            maxi=max(maxi,max(pref,suf));
        }
        return maxi;
    }
};
