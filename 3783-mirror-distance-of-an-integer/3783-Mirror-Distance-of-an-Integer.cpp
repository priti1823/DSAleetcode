class Solution {
public:
    int mirrorDistance(int n) {
        int b=n;
        int ans=0;
        while(b>0)
        {
            int d=b%10;
            b=b/10;
            ans=ans*10+d;
        }
        int ann=n-ans;
        if(ann<0)
        ann=-ann;
        return ann;
        
    }
};