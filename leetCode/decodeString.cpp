class Solution {
public:
    string decodeString(string s) {
            stack<char> stk ;
            int n = s.size() ;
           
            for(int i = 0 ; i < n ; i++)
            {
                string s1 = "" ;
                if(s[i] != ']')
                {
                    stk.push(s[i]) ;
                }
                else
                {
                    while(stk.top() != '[')
                    {
                        s1.push_back(stk.top()) ;
                        stk.pop() ;
                    }
                    stk.pop() ;
                    reverse(s1.begin(), s1.end()) ;
                    int number = 0 ;
                    int p = 1 ;
                    while(!stk.empty() && isdigit(stk.top()))
                    {
                        int num = stk.top() - '0' ;
                        stk.pop() ;
                        number += num*p ;
                        p *= 10 ;
                    }
                    string concat_str = "" ;
                    for(int i = 0 ; i < number ; i++)
                    {
                        concat_str += s1 ;
                    }
                    for(auto ch : concat_str)
                    {
                        stk.push(ch) ;
                    }
                    
                }
            }
            string ans ;
            while(!stk.empty())
            {
                ans.push_back(stk.top()) ;
                stk.pop() ;
            }
            reverse(ans.begin(), ans.end()) ;
            return ans ;
    }
};