class Solution {
  public:
    bool isPalindrome(int n) {
        // code here
        if(n<0)
        {
            n=-(n);
        }
        string ch=to_string(n);
        for(int i=0;i<ch.size()/2;i++)
        {
            if(ch[i]!=ch[ch.size()-1-i]) return false;
        }
        return true;
    }
};
