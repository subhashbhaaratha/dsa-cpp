#include<iostream>
#include<vector>
using namespace std ;
bool canEat(vector<int>&arr, int n, int mid, int h)
{
    int time = 0 ;
    for(int i = 0 ; i < n ; i++)
    {
        if(arr[i] <= mid)
        {
            time++ ;
        }
        else if(arr[i] > mid)
        {
            if(arr[i] % mid == 0 )
            {
                time = time + arr[i]/mid ;
            }
            else
            {
                time = time + arr[i]/mid + 1 ;
            }
        }
        if(time > h)
        return false ;
    }
    return true;
}
int main()
{
    int n, s, e , h ; 
    cin >> n  ; 
    vector<int>arr(n) ;
    e = 0 ;
    for(int i = 0 ; i < n ; i++)
    {
        cin >> arr[i] ;
        e = max(e, arr[i]) ;
    }
    cin >> h ;
    s = 1 ;
    int ans = -1 ;
    while(s <= e)
    {
        int mid = (s + e) /2 ;
        bool possible = canEat(arr, n, mid, h) ;
        if(possible)
        {
            ans = mid ;
            e = mid - 1 ;
        }
        else
        {
            s = mid + 1 ;
        }

    }
    cout << ans ;
   
}