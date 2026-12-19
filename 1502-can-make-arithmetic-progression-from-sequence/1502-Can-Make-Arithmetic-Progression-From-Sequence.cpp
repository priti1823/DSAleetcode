class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int pre=arr[1]-arr[0];
        for(int i=0;i<arr.size()-1;i++)
        {
                    if(arr[i+1]-arr[i]!=pre)
                    return 0;
        }
        return 1;
        
    }
};