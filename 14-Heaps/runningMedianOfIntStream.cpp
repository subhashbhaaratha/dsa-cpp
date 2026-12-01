#include<iostream>
#include<queue>
using namespace std ;
int main()
{
    priority_queue<int>maxHeap ;
    priority_queue<int, vector<int>, greater<int>>minHeap ;
    int x ;
   
    cin >> x ;
    while(x != -1)
    {
        if(maxHeap.empty() || x <= maxHeap.top())
        {
            maxHeap.push(x) ;
        }
        else
        {

            minHeap.push(x) ;
        }
        if(maxHeap.size() > minHeap.size() + 1)
        {
            minHeap.push(maxHeap.top()) ;
            maxHeap.pop() ;
        }
        else if(minHeap.size() > maxHeap.size() + 1)
        {
            maxHeap.push(minHeap.top()) ;
            minHeap.pop() ;
        }
        if(maxHeap.size() == minHeap.size())
        {
            cout << (maxHeap.top() + minHeap.top()) / 2.0 << " " ;
        }
        else if(maxHeap.size() > minHeap.size())
        {
           cout << maxHeap.top() << " ";
        }
        else
        {
           cout << minHeap.top() << " " ;
        }
        cin >> x ;
    }       
       

}