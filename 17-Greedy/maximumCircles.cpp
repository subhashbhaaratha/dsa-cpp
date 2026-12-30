#include<iostream>
#include<algorithm>
#include<vector>
using namespace std ;
struct Info{
    int left ;
    int right ;
};
bool compare(Info A, Info B)
{
    return A.right < B.right ;
}
int main()
{
    int n ; 
    cin >> n ;
    vector<Info>v(n) ;
    for(int i =0  ; i< n ; i ++)
    {
        int c , r ;
        cin >> c >> r ;
        v[i] = {c - r , c + r} ;
    }
    sort(v.begin(), v.end(), compare) ;
    int count = 1 ;
    int right = v[0].right ;
    for(int i = 1 ; i < n ; i++)
    {
        if(v[i].left >= right)
        {
            count++ ;
            right= v[i].right ;
        }
    }
    cout << n - count ;
}
