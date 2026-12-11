class Solution {
  public:
    vector<int> findTwoElement(vector<int>& arr) {
        // code here
        long long n=arr.size();
        long long sum=0,app=0;
        int i;
        int mark;
        vector <int> ans;
        sort(arr.begin(),arr.end());
        for(i=0;i<n-1;i++)
        {
            if(arr[i]==arr[i+1])
            {
                ans.push_back(arr[i]);
                mark=arr[i];
                break;
            }
        }
        for(i=0;i<n;i++)
        {
            sum+=arr[i];
        }
        app=(n*(n+1)/2)-(sum-mark);
        ans.push_back(app);
        return ans;
    }
};
