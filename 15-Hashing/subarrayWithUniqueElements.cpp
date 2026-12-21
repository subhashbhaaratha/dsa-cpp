#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std ;
int subarrayUnique(vector<int>a, int n)
{
    int l = 0 , r = 0 ;
    unordered_map<int,int>m ;
    int ans = 0 ;
    while(r < n)
    {
        m[a[r]]++ ;
        while(m[a[r]] > 1)
        {
            m[a[l]]-- ;
            l++ ;
        }
        int k = r - l + 1 ;  
        ans += k*(k+1)/2 ;
        r++ ;   
    }
    return ans ;
}
int main()
{
    int n ;
    cin >> n ;
    vector<int>a(n) ;
    for(int i = 0 ; i  < n ; i++)
    {
        cin >> a[i];
    }
   cout <<  subarrayUnique(a, n) ;
}