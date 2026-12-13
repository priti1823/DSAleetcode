class Solution {
public:
    int trap(vector<int>& height) {
        vector<int>ans(height.size());
        vector<int>ans1(height.size());
        int total=0;
        ans[0]=0;
        for(int i=1;i<height.size();i++)
        ans[i]=max(ans[i-1],height[i-1]);
        ans1[height.size()-1]=0;
        for(int i=height.size()-2;i>=0;i--)
        ans1[i]=max(ans1[i+1],height[i+1]);
        for(int i=0;i<height.size();i++)
        {
            int b=min(ans[i],ans1[i]);
            if(b>height[i])
            {
                int c=b-height[i];
                total+=c;
            }
        }
        return total;

        
    }
};