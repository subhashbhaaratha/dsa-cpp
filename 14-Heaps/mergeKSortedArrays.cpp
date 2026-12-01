#include<iostream>
#include<vector>
#include<queue>
using namespace std ;
struct Info{
    int value ;
    int arrayIndex ;
    int elementIndex ;
};
class InfoCompare{
    public:
    bool operator()(Info A , Info B){
        return A.value > B.value ;
     }
};
vector<int> mergeKSortedArrays(const vector<vector<int>>& arr)
{
    vector<int> result ;
    priority_queue<Info, vector<Info>, InfoCompare>pq ;
    for(int i = 0 ; i < arr.size() ; i++)
    {
        if(!arr[i].empty())
        {
             pq.push({arr[i][0], i, 0}) ;
        }   
    }
    while(!pq.empty())
    {
        Info current = pq.top() ;
         pq.pop() ;
        int x = current.arrayIndex ;
        int y = current.elementIndex ;
        result.push_back(current.value) ;
        if(y + 1 < arr[x].size())
        {
            pq.push({arr[x][y + 1], x, y + 1}) ;
        }
        
    }
    return result ;
}
int main()
{
   vector<vector<int>>arr{{2, 6, 12, 15}, {1, 3, 14, 20}, {3, 5, 8, 10}} ;
   vector<int> output = mergeKSortedArrays(arr) ;
   for(auto x : output)
   {
    cout << x << " " ;
   }

}