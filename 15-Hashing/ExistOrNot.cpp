#include<iostream>
#include<unordered_set>
#include<vector>
using namespace std ;
int main()
{
    int t ;
    cin >> t ;
    while(t--)
    {
        int n ;
        cin >> n ;
        vector<int>arr(n) ;
        unordered_set<int>s ;
        for(int i = 0 ; i < n ;i++)
        {
            cin >> arr[i] ;
            s.insert(arr[i]) ;
        }
        int q ;
        cin >> q ;
        while(q--)
        {
            int x ;
            cin >> x ;
            if(s.find(x) != s.end())
            {
                cout << "Yes" << endl ;
            }
            else
            {
                cout << "No" << endl ;
             }

        }
    }
}