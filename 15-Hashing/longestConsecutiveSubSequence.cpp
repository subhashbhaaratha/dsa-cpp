#include<iostream>
#include<unordered_map>

using namespace std ;
int longestConsSubseq1(int a[], int n)
{
    sort(a, a+ n) ;
    int length = 1 ;
    int maxLength = 1 ;
    for(int i = 1 ; i < n ; i++)
    {
        if(a[i] - a[i - 1] == 1)
        {
            length++ ;
        }
        else if(a[i] - a[i - 1] > 1)
        {
            maxLength = max(length, maxLength) ;
            length = 1 ;
        }
    }
    maxLength = max(length, maxLength) ;
    return maxLength ;

}
int longestConsSubseq2(int a[], int n, int minimum, int maximum)
{
    unordered_map<int, int> m ;
    for(int i = 0 ; i < n ; i++)
    {
        m[a[i]] ;
    }
    int length = 0 ;
    int maxLength = 0 ;
    for(int i = minimum ; i <=maximum ;i++)
    {
        if(m.count(i))
        {
           length++ ;
        }
        else
        {
            maxLength = max(length, maxLength) ;
            length = 0 ;
        }
    }
    maxLength = max(length, maxLength) ;
    return maxLength ;

}
int main()
{
   int n ;
   cin >> n ;
   int a[100] ;
   int maximum = INT_MIN ;
   int minimum = INT_MAX ;
   for(int i = 0 ; i < n ; i++)
   {
    cin >>a[i] ;
    maximum = max(a[i], maximum) ;
    minimum = min(a[i], minimum) ;
   }
//    cout << longestConsSubseq1(a,n) ;
   cout << longestConsSubseq2(a, n, minimum, maximum) ;

}