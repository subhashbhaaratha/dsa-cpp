class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
         int SL = s.size() ;
         int PL = p.size() ;
         int WF[256] = {0} ;
         int PF[256] = {0} ;
         for(char ch: p)
         {
            PF[ch]++ ;
         }
         int start = 0 ;
         vector<int>result ;
         int count = 0 ;
         for(int i = 0 ; i < SL ; i++)
         {
            char ch = s[i] ;
            if(PF[ch] == 0)
            {
                start = i+1 ;
                count = 0 ;
                for(int i = 0 ; i < 256 ; i++)
                {
                    WF[i] = 0 ;
                }
            }
            else 
            {
               if(WF[ch] < PF[ch])
               {
                WF[ch]++ ;
                count++ ;
               }
               else
               {
                 while(WF[ch] == PF[ch])
                 {
                    WF[s[start]]-- ;
                    count-- ;
                    start++ ;
                 }
                 WF[ch]++ ;
                 count++ ;
               }
            }
            
            if(count == PL)
            {
                result.push_back(start) ;
                WF[s[start]]-- ;
                count-- ;
                start++ ;
            }

         }
        return result ;
    }
};