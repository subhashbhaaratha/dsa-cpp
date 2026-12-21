#include<iostream>
#include<algorithm>
#include<unordered_map>
#include<vector>
using namespace std ;
vector<int> intersection(vector<int>& a, vector<int>& b, int n)
{
    unordered_map<int,int>m ;
    for(int i = 0 ; i < n ; i++)
    {
        m[a[i]]++ ;
    }
    vector<int>result ;
    for(int i = 0 ; i < n ; i++)
    {
        if(m.count(b[i]) && m[b[i]] > 0)
        {
            result.push_back(b[i]);
            m[b[i]]-- ;
        }
    }
    return result ;
}
int main()
{
    int n ;
    cin >> n;
    vector<int>a(n) ;
    for(int i = 0 ; i < n ; i++)
    cin >> a[i] ;
    vector<int>b(n) ;
    for(int i = 0 ; i < n ; i++)
    cin >> b[i] ;
    vector<int> result = intersection(a,b,n) ;
    sort(result.begin(), result.end());
    cout<< "[" ;
    for(int i = 0 ; i < result.size() - 1 ; i++)
    cout << result[i] << ", " ;
    cout << result[result.size()-1] << "]" ;
    

}