#include<iostream>
#include<unordered_map>
using namespace std ;
int rightAngledTriangles(pair<int, int>p[] ,int n)
{
    unordered_map<int, int>hash_x ;
    unordered_map<int, int>hash_y ;
    for(int i = 0 ; i < n ; i++)
    {
        hash_x[p[i].first]++ ;
        hash_y[p[i].second]++ ;
    }
    int sum = 0 ;
    for(int i = 0 ; i < n ; i++)
    {
        sum += (hash_x[p[i].first] - 1) * (hash_y[p[i].second] - 1) ;
    }
    return sum ;
}
int main()
{
    int n ;
    cin >> n ;
    pair<int,int> p[n];
    for(int i= 0 ; i < n ; i++)
    {
        int x0;
        int y0 ;
        cin >> x0 >> y0 ;
        p[i] = {x0, y0} ;
    }
    cout << rightAngledTriangles(p, n) ;
}
