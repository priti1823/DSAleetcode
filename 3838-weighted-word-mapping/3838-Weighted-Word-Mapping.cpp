class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string ans;
        for(int i=0;i<words.size();i++)
        {    int sum=0;
            for(int j=0;j<words[i].size();j++)
            {    int m=words[i][j];
                 m=m-97;
                 sum+=weights[m];


            }
            sum=sum%26;
            int h=122-sum;
            char b=h;
            ans=ans+b;


        }
        return ans;
        
    }
};