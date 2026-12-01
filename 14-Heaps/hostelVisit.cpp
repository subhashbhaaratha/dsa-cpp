#include<iostream>
#include<vector>
#include<queue>
using namespace std ;

int main()
{
    int q, k ;
    cin >> q >> k ;
    priority_queue<long long>pq ;
    for(int i = 1 ; i <= q ; i++)
    {
        int type ;
        long long x ;
        long long y ;
        cin >> type ;
        if(type == 1)
        {
            cin >> x >> y ;
            pq.push(x*x + y*y) ;
            if(pq.size() >k)
            {
                pq.pop() ;
            }
        }
        else if(type == 2)
        {
           cout << pq.top() << endl ;
        }
    }
}