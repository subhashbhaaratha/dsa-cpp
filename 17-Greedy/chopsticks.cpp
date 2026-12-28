#include<iostream>
#include<algorithm>
#include<vector>
using namespace std ;
int main()
{
    int n, d ; 
    cin >> n >> d ;
    vector<int>v(n) ;
    for(int i = 0 ; i < n ; i++)
    {
        cin >> v[i] ;
    }
    sort(v.begin(), v.end()) ;
    int i = 0 ;
    int count = 0 ;
    while(i < n - 1)
    {
        if(v[i+1] - v[i] <= d)
        {
            count++ ;
            i = i + 2 ;
        }
        else
        {
            i = i + 1 ;
        }
    }
    cout << count ;

}
