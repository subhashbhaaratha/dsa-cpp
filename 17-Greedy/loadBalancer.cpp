#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    int n ;
    cin >> n ;
    vector<int>arr(n) ;
    int totaljobs = 0 ;
    for(int i = 0 ; i < n ; i++)
    {
        cin >> arr[i] ;
        totaljobs += arr[i] ;
    }
    if(totaljobs % n != 0)
    {
        cout << -1 ;
        return 0 ;
    }
    int elementjob = totaljobs/n ;
    int pre = 0 ;
    int ans = 0 ;
    for(int i = 0 ; i < n -1 ; i++)
    {
        pre += arr[i] ;
        ans = max(ans, abs((elementjob * (i + 1))- pre)) ;
        
    }
    cout << ans ;
}