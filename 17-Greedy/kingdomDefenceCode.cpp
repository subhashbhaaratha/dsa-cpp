#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    int m, n , k ;
    cin >> m >> n >> k  ;
    vector<int> x(k) ;
    vector<int> y(k) ;
    for(int i = 0 ; i < k ; i++)
    cin >> x[i] >> y[i];
    
    sort(x.begin(), x.end()) ;
    sort(y.begin(), y.end()) ;
    int deltax = 0 ;
    int start = 0 ;
    for(int i = 0 ; i < k ; i++)
    {
        deltax = max(deltax, x[i] - start -1)  ;
        start = x[i] ;
    }
    deltax = max(deltax, m- start) ;

    int deltay = 0 ;
     start = 0 ;
    for(int i = 0 ; i < k ; i++)
    {
        deltay = max(deltay, y[i] - start -1)  ;
        start = y[i] ;
    }
    deltay = max(deltay, n- start) ;
    cout << deltax * deltay ;


}