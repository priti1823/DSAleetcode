class Solution {
public:
    int countSeniors(vector<string>& details) {
        int count=0;
        for(int i=0;i<details.size();i++)
        {
            int b=details[i][11]-'0';
            int c=details[i][12]-'0';
             int ans=b*10+c;
             if(ans>60)
             count++;
        }
        return count;
        
    }
};