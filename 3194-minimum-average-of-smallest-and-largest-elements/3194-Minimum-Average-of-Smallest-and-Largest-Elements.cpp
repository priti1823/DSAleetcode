class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        int n=nums.size()/2;
        vector<double>ans;
        while(n>0)
        {  double b=INT_MAX;
           double c=INT_MIN;
           for(int i=0;i<nums.size();i++)
           {
            if(nums[i]<b)
            b=nums[i];
            if(nums[i]>c)
            c=nums[i];
           }
           auto it=find(nums.begin(),nums.end(),b);
           if(it!=nums.end())
           nums.erase(it);
           auto it1=find(nums.begin(),nums.end(),c);
           if(it1!=nums.end())
           nums.erase(it1);
           double m=(b+c)/2;
           ans.push_back(m);
           n--;
           


        }
        sort(ans.begin(),ans.end());
        double ann=ans[0];
        return ann;
        
    }
};