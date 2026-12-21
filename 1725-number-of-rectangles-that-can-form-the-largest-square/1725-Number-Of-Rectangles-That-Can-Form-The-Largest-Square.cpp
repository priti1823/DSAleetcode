class Solution {
public:
    int countGoodRectangles(vector<vector<int>>& rectangles) {
        int b=INT_MIN;
        for(int i=0;i<rectangles.size();i++)
        {
            int c=min(rectangles[i][0],rectangles[i][1]);
            b=max(b,c);

        }
        int count=0;
         for(int i=0;i<rectangles.size();i++)
        {
            int c=min(rectangles[i][0],rectangles[i][1]);
            if(c==b)
            count++;

        }
        return count;
        
    }
};