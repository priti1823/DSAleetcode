class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        vector<int>ans;
        int m=pref[0];
        ans.push_back(pref[0]);
            
        for(int i=1;i<pref.size();i++)
        {       
                 int b=pref[i-1]^pref[i];
                ans.push_back(b);

        }
        return ans;

        
    }
};