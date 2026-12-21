#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std ;
int main()
{
    int n ; 
    cin >> n ;
    vector<int>arr(n) ;
     unordered_map<int,int>m ;
    for(int i = 0 ; i < n ; i++)
    {
        cin >> arr[i] ;
        m[arr[i]]++ ;
    }
    int max_freq = 0 ;
    int ans = 0 ;
    for(auto&p : m)
    {
        if(p.second > max_freq)
        {
            max_freq = p.second ;
            ans = p.first ;
        }
    }
    cout << ans ;
   

}