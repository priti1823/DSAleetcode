class Solution {
public:
    string clearDigits(string s) {
        while(true)
        { int flag=0;
          for(int i=1;i<s.size();i++)
          {
            int b=s[i];
            
            for(int j=48;j<=57;j++)
            {
                if(b==j)
                flag++;
            }

        
            if(flag!=0)
            {
            s.erase(s.begin()+i);
            s.erase(s.begin()+i-1);
            break;
            }
        }
        if(flag==0)
        return s;
        }
        return s;
        
    }
};