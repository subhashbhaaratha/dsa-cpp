#include<iostream>
#include<vector>
#include<queue>
using namespace std ;
struct Info{
    int dist ;
    int fuel ;
};
bool compare(Info A, Info B)
{
    return A.dist > B.dist ;
}
int main()
{
    int n ;
    cin >> n;
    vector<Info>stations(n) ;
    for(int i = 0 ; i < n ; i++)
    {
        int dist,fuel ;
        cin >> dist >> fuel ;
        stations[i] = {dist, fuel} ;
    }
    int D, F ;
    cin >> D >> F ;
    sort(stations.begin(),stations.end(), compare) ;
    for(int i = 0 ; i < n ; i++)
    {
        stations[i].dist = D - stations[i].dist ;
    }
   
    priority_queue<int>pq ;
    int prev= 0 ; 
    int x = 0 ;
    int ans = 0 ;
  
    while(x < n )
    {
        if(F >= stations[x].dist - prev)
        {
            F = F - (stations[x].dist - prev) ;
            pq.push(stations[x].fuel) ;
            prev = stations[x].dist ;
        }
        else
        {
            if(pq.empty())
            {
               cout << -1 ;
               return 0 ;
            }
            F += pq.top() ;
            pq.pop() ;
            ans = ans +1 ;
            continue ;
        }
        x++;
    } 
   
    D = D - stations[n-1].dist ;
    if(F >= D)
    {
        cout << ans  ;
        return 0 ;
    }
    while(F < D)
    {
        if(pq.empty())
        {
            cout << -1 ;
            return 0 ;
        }
        F += pq.top() ;
        pq.pop() ;
        ans = ans + 1 ;
    }
    cout << ans ;

    

    

}