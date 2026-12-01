#include<iostream>
#include<queue>
using namespace std ;
int join_ropes(int ropes[], int n )
{
    priority_queue<int,vector<int>,greater<int>>pq ;
    for(int i = 0 ; i < n ; i++)
    {
        pq.push(ropes[i]) ;
    }
    int cost = 0 ;
    while(pq.size() > 1)
    {
        int a = pq.top() ;
        pq.pop() ;
        int b = pq.top() ;
        pq.pop() ;
        int c = a + b ;
        pq.push(c) ;
        cost += a + b ;
    }
    return cost ;
}
int main()
{
    int ropes[] = {4, 3, 2, 6} ;
    int n = 4 ;
    cout << join_ropes(ropes, n) ;
}