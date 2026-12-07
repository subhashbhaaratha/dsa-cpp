#include<iostream>
#include<unordered_set>
using namespace std ;
int longestsubsequence(int a[], int n)
{
    unordered_set<int>s ;
    for(int i = 0 ; i < n ; i++)
    {
        s.insert(a[i]) ;
    }
   
    int maxLength = 1 ;
    for(int i = 0 ; i < n ; i++)
    {
        int length = 1 ; 
        if(s.find(a[i]-1) == s.end())
        {
            int x= a[i] ;
            while(s.find(x + 1 ) != s.end())
            {
                length++ ;
                x++ ;
            }
            maxLength = max(length, maxLength) ;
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
    cin >>a[i] ;
   }
   cout << longestsubsequence(a, n) ;
}