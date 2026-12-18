class Solution {
  public:
    int maxLength(vector<int>& arr) {
        // code here
        int n=arr.size();
        unordered_map<int,int>mp;
        int i,lon=0;
        int sum=0;
        for(i=0;i<n;i++)
        {
            sum+=arr[i];
            if(sum==0)
            {
                lon=i+1;
            }
            if(mp.find(sum)!=mp.end())
            {
                lon=max(lon,i-mp[sum]);
            }
            else
            {
                mp[sum]=i;
            }
        }
        return lon;
    }
};
