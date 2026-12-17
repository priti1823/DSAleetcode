class Solution {
public:
    string sortVowels(string s) {
        vector<char>ans;
        for(int i=0;i<s.size();i++)
        {
            int c=s[i];
            int flag=0;
            if(c==65|| c== 69 ||c==73 || c==79|| c==85)
            {
                flag++;
            }
            else if(c==97|| c== 101|| c==105|| c== 111|| c==117)
            {
                flag++;
            }
            if(flag!=0)
            {
                ans.push_back(s[i]);
            }
        }
        sort(ans.begin(),ans.end());
        int m=0;
        for(int i=0;i<s.size();i++)
        {   int c=s[i];
            if(c==65|| c== 69 ||c==73 || c==79|| c==85)
            {  
                s[i]=ans[m];
                 m++;
                
            }
            else if(c==97|| c== 101|| c==105|| c== 111|| c==117)
            {
               s[i]=ans[m];
                m++;
            }
           

        }
        return s;
        
    }
};