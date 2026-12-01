#include<iostream>
#include<queue>
using namespace std ;
int main()
{
    // priority_queue<int>pq ; // max heap
    priority_queue<int, vector<int>, greater<int>>pq ; // min heap
    int n ; 
    cin >> n ;
    for(int i = 1 ; i <= n ; i++)
    {
        int n0 ;
        cin >> n0 ;
        pq.push(n0) ;
    }
    while(!pq.empty())
    {
        cout << pq.top() << " " ;
        pq.pop() ;
    }
}