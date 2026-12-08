class Solution {
public:
    int theMaximumAchievableX(int num, int t) {
        int count=2;
        while(t>0)
        {
            num=num+2;
            t--;
        }
        return num;
        
    }
};