class Solution {
public:
    string largestOddNumber(string num) {
        int flag=0;
        for(int i=num.size()-1;i>=0;i--)
        {
            if(num[i]%2!=0)
            {   flag++;
                for(int j=num.size()-1;j>i;j--)
                num.erase(num.begin()+j);
            }
            if(flag!=0)
            return num;
        }
        string ans;
        return ans;
        
    }
};