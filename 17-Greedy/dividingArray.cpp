#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
bool compare(long long  a, long long  b)
{
    return a > b;
}
int main()
{
    int t ;
    cin >> t ;
    while(t--)
    {
        int n ; 
    cin >> n;
    vector<long long>a(n) ;
    for(int i = 0 ; i < n ; i++)
    cin >>a[i] ;
    vector<long long>b(n/2) ;
    vector<long long>c(n) ;
    
    sort(a.begin(), a.end(),compare) ;
    c = a ;
    for(int k = 0 ; k < n/2 ; k++)
    {
        b[k] = a.back() ;
       
        a.pop_back() ;
    }
    long long  maximum = 0 ;
    for(int i = 0 ; i < n/2  ; i++)
    {
        maximum += a[i] - b[i] ;
    }
    long long minimum = 0 ;
    for(int i =0 ; i < n-1 ; i+=2)
    {
        minimum += c[i] - c[i+1] ;
    }
    cout << minimum << " " << maximum  << endl ;
    }
    
}
