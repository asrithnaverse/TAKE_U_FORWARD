class Solution {
  public:
    int upperBound(vector<int>& arr, int target) {
        // code here
        int i;
        for(i=0;i<arr.size();i++)
        {
            if(arr[i]>target)
            {
                return i;
            }
        }
        return arr.size();
    }
};
