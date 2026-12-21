class Solution {
public:
    bool checkTwoChessboards(string coordinate1, string coordinate2) {
        int black=0;
        int white=0;
        for(int i=0;i<coordinate1.size();i++)
        {  if(coordinate1[0]=='b'||coordinate1[0]=='d'||coordinate1[0]=='f'||coordinate1[0]=='h')
            {
                int c=coordinate1[1]-'0';
                if(c%2!=0)
                white++;
                else
                black++;
            }
             else if(coordinate1[0]=='a'||coordinate1[0]=='c'||coordinate1[0]=='e'||coordinate1[0]=='g')
            {
                int c=coordinate1[1]-'0';
                if(c%2!=0)
                black++;
                else
                white++;
            }
            
        }
         for(int i=0;i<coordinate2.size();i++)
        {
            if(coordinate2[0]=='b'||coordinate2[0]=='d'||coordinate2[0]=='f'||coordinate2[0]=='h')
            {
                int c=coordinate2[1]-'0';
                if(c%2!=0)
                white++;
                else
                black++;
            }
            else if(coordinate2[0]=='a'||coordinate2[0]=='c'||coordinate2[0]=='e'||coordinate2[0]=='g')
            {
                int c=coordinate2[1]-'0';
                if(c%2!=0)
                black++;
                else
                white++;
            }
        }
        if(black!=0 && white!=0)
        return 0;
        return 1;
        
    }
};