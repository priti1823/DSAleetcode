class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        int count=0;
        for(int i=0;i<words.size();i++)
        {   int stop=0;
            for(int j=0;j<words[i].size();j++)
            {   int flag=0;
                for(int k=0;k<allowed.size();k++)
                {    if(words[i][j]==allowed[k])
                     flag++;

                }
                if(flag==0)
                stop++;
            }
            if(stop==0)
            count++;
            
        }
        return count;
        
    }
};