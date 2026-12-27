#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    int n ; 
    cin >> n ;
    vector<pair<string,int>>a(n) ;
    for(int i = 0; i < n ; i++)
    {
        string s ;
        int n0 ;
        cin >> s >> n0 ;
        a[i] = {s, n0} ;
    }
    vector<int>freq(n+1) ;
    for(int i = 0 ; i <= n ; i++)
    {
        freq[a[i].second]++ ;
    }
    int rank = 1 ;
    int ans = 0 ;
    for(int i = 1 ; i <= n ; i++)
    {
        while(freq[i]--)
        {
            ans += abs(rank-i) ;
            rank++ ;
        }
    }
    cout << ans ;


}