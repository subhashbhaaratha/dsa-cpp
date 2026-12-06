#include<iostream>
#include<unordered_map>
using namespace std ;
int longestSubarrayK(int a[], int n, int k)
{
    unordered_map<int,int>m ;
    int pre = 0 ;
    m[0] = -1 ;
    int length = 0 ;
    for(int i = 0 ; i < n ; i++)
    {
        pre += a[i] ;
        if(m.count(pre-k))
        {
            length = max(length, i - m[pre-k]) ;
        }
        if(m.find(pre) == m.end())
        {
            m[pre] = i ;
        }
    
    }

   return length ;
}
int main()
{
    int n ;
    cin >> n ;
    int a[100] ;
    for(int i = 0 ; i < n ; i++)
    {
        cin >> a[i] ;
    }
    int k ;
    cin >> k ;

   cout <<  longestSubarrayK(a, n, k) ;

}