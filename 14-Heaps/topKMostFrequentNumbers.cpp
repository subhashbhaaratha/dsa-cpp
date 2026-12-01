#include<iostream>
#include<queue>
using namespace std ;
struct Info{
    int value ;
    int freq;
};
class InfoCompare{
    public:
    bool operator()(Info A, Info B)
    {
        if(A.freq == B.freq)
        {
            return A.value > B.value ;
        }
        return A.freq < B.freq ;
    }
};
void pushelements(vector<Info>&v, int x)
{
    for(int i = 0 ; i < v.size() ; i++)
    {
        if(v[i].value == x)
        {
            v[i].freq++;
            return ;
        }
    }
    v.push_back({x, 1}) ;
}
int main()
{
    int t ;
    cin >> t ;
    while(t--)
    {
        int n, k ;
        cin >> n >> k ;
        int a[1001] ;
        for(int i = 0 ; i < n ; i++)
        {
            cin >> a[i] ;
        }
        vector<Info>current ;
        for(int i = 0 ; i < n ; i++)
        {
            pushelements(current, a[i]) ;
            priority_queue<Info,vector<Info>, InfoCompare>pq ;
            for(int i = 0 ; i < current.size() ; i++)
            {
                pq.push(current[i]) ;
            }
            int count ; 
            if(pq.size() < k)
            {
                count = pq.size() ;
            }
            else
            {
                count = k ;
            }
            while(count--)
            {
                cout << pq.top().value << " " ;
                pq.pop() ;
            }
        }
    }
}