#include<iostream>
#include<unordered_map>
using namespace std ;
int longestsubsequence(int a[], int n)
{
    unordered_map<int,int>m ;
    int length = 0 ;
    int maxLength = 0 ;
    for(int i = 0 ; i < n ; i++)
    {
        if(m.count(a[i]))
        continue ;
        if(m.count(a[i]-1) && m.count(a[i] + 1))
        {
            m[a[i]] = m[a[i] -1 ] + m[a[i] + 1] + 1 ;
            m[a[i] - m[a[i]-1]] =m[a[i]] ;
            m[a[i] +m[a[i] +1]] = m[a[i]] ;

        }
        else if(m.count(a[i]-1) && !m.count(a[i] + 1))
        {
            m[a[i]] = m[a[i] - 1] + 1;
            m[a[i] - m[a[i]-1]] =m[a[i]] ;
            
        }
        else if(!m.count(a[i]-1) && m.count(a[i] + 1))
        {
            m[a[i]] =m[a[i] + 1] + 1 ;
            m[a[i] +m[a[i] +1]] = m[a[i]] ;
            
        }
        else
        {
            m[a[i]] = 1;
           
        }
        length = m[a[i]] ;
        maxLength = max(length, maxLength) ;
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