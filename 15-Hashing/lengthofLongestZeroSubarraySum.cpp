#include<iostream>
#include<unordered_map>
using namespace std ;
int longestSubarray(int a[], int n)
{
    unordered_map<int,int>um ;
    int pre = 0 ;
    um[0] = -1 ;
    int maxLength = 0;
    for(int i = 0 ; i < n ; i++)
    {
        pre += a[i] ;
        if(um.count(pre))
        {
            maxLength = max(maxLength, i - um[pre]) ;
        }
        else
        {
            um[pre] = i ;
        }
    }
    return maxLength ;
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
   cout <<  longestSubarray(a, n) ;

}