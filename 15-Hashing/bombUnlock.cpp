#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std ;
void largePermutation(vector<int>&a, int k)
{
    int n = a.size() ;
    unordered_map<int,int>m ;
    for(int i = 0 ; i < n ; i++)
    {
        m[a[i]] = i ;
    }
    int count = 0 ;
    for(int i = 0 ; i < n ; i++)
    {
       int idx = m[n-i] ;
       if(idx != i)
       {
        swap(a[i],a[idx]) ;
        m[a[i]] = i ;
        m[a[idx]] = idx ;
        count++ ;
       }
       if(count == k)
       break ;
    }
    for(auto& x : a)
    {
        cout << x << " " ;
    }
    

}
int main()
{
    int n, k ; 
    cin >> n >> k ;
    vector<int>v(n) ;
    for(int i = 0 ; i < n ;i++)
    cin >> v[i] ;
    largePermutation(v, k) ;

}