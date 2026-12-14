class Solution {
public:
    string rota(string s)
    {
        char temp=s[0];
        for(int i=1;i<s.size();i++)
        {
            s[i-1]=s[i];
        }
        s[s.size()-1]=temp;
        return s;
    }
    bool rotateString(string s, string goal) {
        int i=0;
        int n=s.size();
        while(i<n)
        {
            if(rota(s)==goal)
            {
                return true;
            }
            else
            {
                s=rota(s);
            }
            i++;
        }
        return false;
    }
};
