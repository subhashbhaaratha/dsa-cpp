bool boquetsDone(vector<int>& bloomDay, int m, int k , int day)
{
    int n = bloomDay.size() ;
    int p = 0 ;
    int m1 = 0 ;
    for(int i = 0 ; i < n ; i++)
    {
        if(bloomDay[i] <= day)
        {
            p++ ;
            if(p == k)
            {
                m1++ ;
                p = 0 ;
            }
        }
        else
        {
            p = 0 ;
        }
    }
    if(m1 >= m)
    return true ;
    else
    return false ;
}

class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
         int n = bloomDay.size()  ;
         if(1LL * m*k > n)
         return -1 ;

          int e = 0  ;
          for(int i = 0 ; i < n ; i++)
          {
            e = max(e, bloomDay[i]) ;
          }
          int s = 0 ;
          int ans = -1 ;
          while(s <= e)
          {
            int mid = (s + e) /2 ;
            if(boquetsDone(bloomDay , m , k , mid))
            {
                ans = mid ;
                e = mid -1 ;
            }
            else
            {
                s = mid + 1;
            }
          }
          return ans ;
    }
};