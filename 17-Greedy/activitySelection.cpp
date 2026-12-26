#include<iostream>
#include<algorithm>
using namespace std ;
bool compare(pair<int,int>p1, pair<int,int>p2)
{
    return p1.second < p2.second ;
}
int main()
{
    int n ;
    cin >> n ;
    pair<int,int> p[n] ;
    for(int i =0 ; i < n ; i++)
    {
        int x,y ;
        cin >>x >> y ;
        p[i] = {x,y} ;
    }
    int count = 1 ;
    sort(p, p+n, compare) ;
    int finished = p[0].second ;
    for(int i = 1 ; i < n ; i++)
    {
        if(p[i].first >= finished)
        {
            count++ ;
            finished = p[i].second ;
        }
    }
    cout << count ;
}