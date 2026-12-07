class Solution {
public:
    bool checkIfPangram(string sentence) {
        if(sentence.size()<26)
        return 0;
        int start=0;
        int i=97;
        sort(sentence.begin(),sentence.end());
        while(start<sentence.size())
        {  int m=sentence[start];
            if(m==i)
            {
                i++;
            }
            start++;
        }
        if(i!=123)
        return 0;
        return 1;
        
    }
};