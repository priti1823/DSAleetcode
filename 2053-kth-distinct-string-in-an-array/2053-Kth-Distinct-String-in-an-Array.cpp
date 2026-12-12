class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string>ans;
        for(int i=0;i<arr.size();i++)
        {
            int flag=0;
            for(int j=0;j<arr.size();j++)
            {
                if(arr[i]==arr[j])
                flag++;
            }
            if(flag==1)
            {
                ans.push_back(arr[i]);
            }
        }
        string ann;
        if(ans.size()<k)
        return ann;
        ann=ann+ans[k-1];
        return ann;
        
    }
};