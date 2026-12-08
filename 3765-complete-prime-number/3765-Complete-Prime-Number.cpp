class Solution {
public:
    bool completePrime(int num) {
        vector<int>ans;
        while(num>0)
        {  int d=num%10;
        num=num/10;
        ans.push_back(d);

        }
        reverse(ans.begin(),ans.end());
        int b=ans[0];
        int c=ans[ans.size()-1];
        if(b==1||c==1)
        return 0;
        for(int i=2;i<b;i++)
        {   
            if(b%i==0)
            return 0;
        }
         for(int i=2;i<c;i++)
        {  
            if(c%i==0)
            return 0;
        }
        for(int i=1;i<ans.size();i++)
        {
            int sum=0;
            for(int j=0;j<=i;j++)
            {
                sum=sum*10+ans[j];
            }
            for(int k=2;k<sum;k++)
            {
                if(sum%k==0)
                return 0;
            }
        }
        
        for(int i=ans.size()-2;i>=0;i--)
        {
            int sum=0;
            for(int j=i;j<ans.size();j++)
            {
                sum=sum*10+ans[j];
            }
            for(int k=2;k<sum;k++)
            {
                if(sum%k==0)
                return 0;
            }
        }
        return 1;
        
    }
};