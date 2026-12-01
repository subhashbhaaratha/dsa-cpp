#include<iostream>
#include<queue>
using namespace std ;
struct Info{
    int value ;
    int rowIndex ;
    int columnIndex ;
};
class InfoCompare{
    public:
    bool operator()(Info A , Info B){
        return A.value > B.value ;
     }
};

int kthsmallest(const vector<vector<int>>& arr, int k)
{
    priority_queue<Info, vector<Info>, InfoCompare >pq ;
    vector<vector<bool>>visited(4, vector<bool>(4, false)) ;
    int ans = 0 ;
    pq.push({arr[0][0], 0, 0}) ;
    visited[0][0] = true ;
    while(!pq.empty())
    {
        Info current = pq.top() ;
        pq.pop() ;
        ans++ ;
        if(ans == k)
        {
            return current.value ;
        }
        int x = current.rowIndex ;
        int y = current.columnIndex ;
        if((y + 1) < arr[x].size() && !visited[x][y+1])
        {
            visited[x][y+1] = true ;
            pq.push({arr[x][y+1], x, y + 1});
        }
        if((x + 1) < arr.size() && !visited[x+1][y])
        {
            visited[x+1][y] = true ;
            pq.push({arr[x+1][y], x+1, y }) ;  
        }
    }
    return -1 ;

}

int kthsmallest2(const vector<vector<int>>& arr, int k)
{
    priority_queue<Info, vector<Info>, InfoCompare>pq ;
    for(int i = 0 ; i < arr.size() ; i++)
    {
        pq.push({arr[i][0], i});
    }
    int ans = 0 ;
    while(!pq.empty())
    {
        Info current = pq.top() ;
        pq.pop() ;
        ans++ ;
        if(ans == k)
        return current.value  ;
        int x = current.rowIndex ;
        int y = current.columnIndex ;
        if(y + 1 < arr[x].size())
        {
            pq.push({arr[x][y +1], x, y + 1}) ;
        }

    }
    return -1 ;
}
int main()
{
     vector<vector<int>>arr{{10, 20, 30, 40}, 
                            {15, 25, 35, 45},
                            {24, 29, 37, 48}, 
                            {32, 33, 39, 50} } ;
    int k ; 
    cin >> k ;
    cout << kthsmallest2(arr, k) ;
}