#include<iostream>
using namespace std ;
int main()
{
    int n ; 
    cin >> n ;
    int whiteDots[10] ;
    int blackDots[10] ;
    sort(whiteDots, whiteDots+n) ;
    sort(blackDots, blackDots+n) ;
    int count = 0 ; 
    for(int  i =0 ; i < n ; i++)
    {
        count +=abs(whiteDots[i] - blackDots[i]) ;
    }
    cout << count ;
}
