#include<iostream>
using namespace std ;
int minWindowSubstring(string s, string p)
{
    int FS[256] ={0} ;
    int FP[256] ={0} ;
    for(int i = 0 ; i < p.length() ; i++)
    {
        FP[p[i]]++ ;
    }
    int l = 0 , r = 0 ;
    int minLength = INT_MAX ;
    while(r < s.length())
    {
        FS[s[r]]++;
        int i;
        for( i = 0 ; i < 256 ; i++)
        {
              if(!(FS[i] >= FP[i]))
             {
                    break ;
             }
        }
        if(i == 256)
        {
            minLength = min(minLength , r-l+1) ;
            
            while(l <=r )
            {
                FS[s[l]]-- ;
                l++ ;
                int j ;
                for(j = 0 ;j < 256; j++)
                {
                    if(!(FS[j] >= FP[j]))
                   {
                    break ;
                   }
                }
                if(j != 256)
                {
                    break ;
                }
                minLength = min(minLength, r-l+1) ;
            }

        }
        r++;
    }
    return minLength ;
}
string minWindowSubstring2(string s,string p)
{
    int PL = p.length() ;
    int SL = s.length() ;
    int FS[256] ={0} ;
    int FP[256] ={0} ;
    if(PL > SL)
    {
        return "None" ;
    }
    for(int i = 0 ; i < PL ; i++)
    {
        FP[p[i]]++ ;
    }
    int count = 0 ;
    int min_length = INT_MAX ;
    int start = 0 ;
    int start_idx = -1  ;
    for(int i = 0 ; i < SL ; i++)
    {
        char ch = s[i] ;
        FS[ch]++ ;
        if(FP[ch] != 0 && FS[ch]<= FP[ch])
        {
            count++ ;
        }
        if(count == PL)
        {
            char temp = s[start] ;
            while((FP[temp] == 0) || (FS[temp] > FP[temp]))
            {
                FS[temp]-- ;
                start++ ;
                temp = s[start] ;
            } 
            int length = i - start + 1;
        
        if(length < min_length)
        {
            min_length = length ;
            start_idx = start ;
        }
        }
        
      
    }
    if(start_idx == -1)
    {
        return "None" ;
    }
    string ans = s.substr(start_idx, min_length) ;
    return ans ;
}
int main()
{
    string s, p ;
    getline(cin,s) ;
   
    getline(cin,p) ;
    cout << minWindowSubstring2(s, p ) ;
    


}