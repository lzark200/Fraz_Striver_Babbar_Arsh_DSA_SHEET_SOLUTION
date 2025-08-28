// Problem link : https://leetcode.com/problems/reverse-words-in-a-string/description/
class Solution {
public:
    string reverseWords(string s) 
    {
        if(s.size() == 0)return s ; 
        
        reverse(s.begin() , s.end()) ; 
        int n = s.size() ; 
        string ans = "" ;
        int si = 0 , ei = 0 ; 
        for(int i = 0 ;i < n ;i ++)
        {
            if(s[i]!=' ')
            {
                ans.push_back(s[i]) ; 
                ei++ ; 
            }
            else if(s[i] == ' ')
            {
                if(!ans.empty() && ans.back()!=' ')
                {
                    reverse(ans.begin()+si , ans.begin()+ei) ;
                    ans.push_back(s[i]) ; ei++ ;
                    si=ei ;  
                }
            }
        }
        if(ans[ei-1]!=' '){
            reverse(ans.begin()+si , ans.begin()+ei) ; 
            return ans ; 
        }
        return ans.substr(0 , ei-1) ; 

    }
};